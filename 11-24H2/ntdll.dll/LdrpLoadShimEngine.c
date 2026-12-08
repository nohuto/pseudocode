/*
 * XREFs of LdrpLoadShimEngine
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrpInitShimEngine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpDereferenceModule
 *     LdrpInitializationFailure
 *     LdrpInitializeDllPath
 *     LdrpInitializeNode
 *     LdrpInitializeShimDllDependencies
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     LdrpSendShimEngineInitialNotifications
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     wcslen
 *     ZwTerminateProcess
 */

char __fastcall LdrpLoadShimEngine(wchar_t *String)
{
  char v2; // r14
  __int64 Cookie; // rdx
  void (__fastcall *v4)(_QWORD); // r15
  __int64 (__fastcall *v5)(__int64 *); // rdi
  __int64 v6; // rbx
  size_t v8; // rax
  int v9; // eax
  char *v10; // rbx
  _LDR_DATA_TABLE_ENTRY *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edi
  __int64 i; // rax
  __int64 v16; // [rsp+38h] [rbp-89h]
  UNICODE_STRING v17; // [rsp+48h] [rbp-79h] BYREF
  PVOID BaseAddress[2]; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v19[128]; // [rsp+68h] [rbp-59h] BYREF

  memset_thunk_772440563353939046(v19, 0, 0x80uLL);
  BaseAddress[0] = 0LL;
  v17 = 0LL;
  v2 = 1;
  LdrpInitializeDllPath(0LL, 16385LL, (__int64)v19);
  Cookie = SharedUserData.Cookie;
  g_ShimsLoading = 1;
  v4 = (void (__fastcall *)(_QWORD))(SharedUserData.Cookie ^ __ROR8__(
                                                               g_pfnSE_ShimDllLoaded,
                                                               64 - (SharedUserData.Cookie & 0x3F)));
  while ( *String )
  {
    *(_QWORD *)&v17.Length = 0LL;
    v17.Buffer = String;
    v8 = 2 * wcslen(String);
    if ( v8 >= 0xFFFE )
    {
      LOWORD(v8) = -4;
    }
    v17.Length = v8;
    v17.MaximumLength = v8 + 2;
    v9 = LdrpLoadDll(&v17, (__int64)v19, 1, (__int64 *)BaseAddress);
    if ( v9 < 0 )
    {
      LODWORD(v16) = v9;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        3357LL,
        "LdrpLoadShimEngine",
        0,
        "Loading the shim DLL \"%wZ\" failed with status 0x%08lx\n",
        (char)&v17,
        v16);
      v2 = 0;
    }
    else
    {
      v10 = (char *)BaseAddress[0];
      v11 = (_LDR_DATA_TABLE_ENTRY *)BaseAddress[0];
      *((_DWORD *)BaseAddress[0] + 26) |= 0x100u;
      LdrpPinModule(v11);
      v12 = *((_QWORD *)v10 + 19);
      if ( *(_DWORD *)(v12 + 56) == 7 )
      {
        v13 = LdrpInitializeNode(v12);
        v14 = v13;
        if ( v13 < 0 )
        {
          LODWORD(v16) = v13;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            3383LL,
            "LdrpLoadShimEngine",
            0,
            "Initializing the shim DLL \"%wZ\" failed with status 0x%08lx\n",
            (char)&v17,
            v16);
          v2 = 0;
          LdrpInitializationFailure(v14);
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v14);
          break;
        }
      }
      v4(*((_QWORD *)v10 + 6));
      LdrpDereferenceModule(v10);
    }
    String += (unsigned __int64)v17.MaximumLength >> 1;
  }
  LdrpReleaseDllPath((__int64)v19, Cookie);
  ((void (*)(void))(__ROR8__(g_pfnSE_InstallBeforeInit, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))();
  v5 = (__int64 (__fastcall *)(__int64 *))(SharedUserData.Cookie ^ __ROR8__(
                                                                     g_pfnSE_DllLoaded,
                                                                     64 - (SharedUserData.Cookie & 0x3F)));
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    for ( i = qword_1801D78F0; (__int64 *)i != &qword_1801D78F0; i = *(_QWORD *)i )
    {
      *(_BYTE *)(i + 105) &= ~8u;
    }
  }
  v6 = qword_1801D78F0;
  if ( LdrInitState >= 2 )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v6 = *(_QWORD *)v6;
LABEL_8:
    if ( (__int64 *)v6 == &qword_1801D78F0 )
    {
      break;
    }
    LdrpSendShimEngineInitialNotifications(*(__int64 **)(v6 + 152), v5);
  }
  g_ShimsLoading = 0;
  g_ShimsEnabled = 1;
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  LdrpInitializeShimDllDependencies();
  return v2;
}
