/*
 * XREFs of LdrpGetFromMUIMemCache
 * Callers:
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 * Callees:
 *     LdrUnloadAlternateResourceModuleEx
 *     RtlImageNtHeaderEx
 *     RtlpAcquireSRWLockSharedContended
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall LdrpGetFromMUIMemCache(unsigned __int64 DllHandle, __int16 a2, _QWORD *a3, int a4)
{
  char v4; // di
  PIMAGE_NT_HEADERS v8; // r15
  _QWORD *v9; // rdx
  _QWORD *SchedulerSharedDataSlot; // rcx
  unsigned int i; // r8d
  signed __int64 v12; // rax
  int v13; // ecx
  char *v14; // rdx
  _DWORD *v15; // rdi
  char v16; // si
  int j; // [rsp+20h] [rbp-48h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-38h] BYREF

  v4 = a4;
  if ( (a4 & 0xC) == 0 || (a4 & 0xFFFFFFF3) != 0 || (a4 & 4) != 0 && !a2 )
  {
    return 0LL;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)(DllHandle & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  v8 = OutHeaders;
  if ( !OutHeaders )
  {
    return 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v9 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v9 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( v9 )
  {
    *v9 = &MuiCacheSWRLock;
  }
  v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&MuiCacheSWRLock, 17LL, 0LL);
  if ( v12 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&MuiCacheSWRLock, (__int64)v9, v12);
  }
  v13 = AlternateResourceModuleCount - 1;
  for ( j = AlternateResourceModuleCount - 1; ; j = v13 )
  {
    while ( 1 )
    {
      if ( v13 < 0 )
      {
        v16 = 0;
        v15 = 0LL;
        goto LABEL_35;
      }
      if ( *((_QWORD *)AlternateResourceModules + 8 * (__int64)v13 + 1) == DllHandle )
      {
        break;
      }
LABEL_19:
      j = --v13;
    }
    v14 = (char *)AlternateResourceModules + 64 * (__int64)v13;
    if ( *((_DWORD *)v14 + 6) != v8->OptionalHeader.CheckSum )
    {
      v16 = 1;
      v15 = 0LL;
      goto LABEL_35;
    }
    if ( (v4 & 8) != 0 )
    {
      break;
    }
    if ( (v4 & 4) == 0 )
    {
      goto LABEL_19;
    }
    if ( a2 && *(_WORD *)v14 == a2 )
    {
      v15 = (_DWORD *)*((_QWORD *)v14 + 4);
      if ( a3 )
      {
        *a3 = *((_QWORD *)v14 + 6);
      }
      goto LABEL_27;
    }
    --v13;
  }
  if ( !*((_QWORD *)v14 + 2) )
  {
    goto LABEL_19;
  }
  _mm_lfence();
  v15 = (_DWORD *)*((_QWORD *)AlternateResourceModules + 8 * (__int64)j + 2);
  if ( (unsigned __int64)v15 - 1 > 0xFFFFFFFFFFFFFFFDuLL || *v15 == -20054323 )
  {
LABEL_27:
    v16 = 0;
    goto LABEL_35;
  }
  v16 = 1;
  v15 = 0LL;
LABEL_35:
  RtlReleaseSRWLockShared(&MuiCacheSWRLock);
  if ( v16 )
  {
    LdrUnloadAlternateResourceModuleEx((PVOID)DllHandle, 0);
  }
  return v15;
}
