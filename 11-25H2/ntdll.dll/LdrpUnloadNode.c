/*
 * XREFs of LdrpUnloadNode
 * Callers:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpUnloadNode
 *     LdrUnloadDll
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfDllUnloadNotification
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpDereferenceModule
 *     LdrpLogInternal
 *     LdrpProcessDetachNode
 *     LdrpRemoveDataTableEntry
 *     LdrpSendDllNotifications
 *     LdrpUnloadNode
 *     LdrpUnmapModule
 *     LdrUnloadAlternateResourceModuleEx
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     SbUpdateSwitchContextBasedOnDll
 */

int __fastcall LdrpUnloadNode(__int64 a1)
{
  struct _PEB *v1; // r14
  _QWORD *v3; // rax
  void (__fastcall *v4)(_QWORD *); // rdi
  _QWORD *i; // rsi
  __int64 v6; // rdx
  _QWORD **v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  _QWORD *v10; // r8
  _QWORD **v11; // rdx
  _QWORD *v12; // rax
  _QWORD **v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rdx
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v1 = NtCurrentPeb();
  LODWORD(v3) = *(_DWORD *)(a1 + 56);
  v4 = 0LL;
  v19 = 0;
  if ( (_DWORD)v3 != -4 )
  {
    if ( (_DWORD)v3 == 7 )
    {
      goto LABEL_3;
    }
    if ( (_DWORD)v3 != 9 )
    {
      goto LABEL_13;
    }
  }
  *(_DWORD *)(a1 + 56) = -1;
  LdrpProcessDetachNode((_QWORD **)a1);
LABEL_3:
  if ( g_ShimsEnabled )
  {
    v4 = (void (__fastcall *)(_QWORD *))(SharedUserData.Cookie ^ __ROR8__(
                                                                   g_pfnSE_LdrEntryRemoved,
                                                                   64 - (SharedUserData.Cookie & 0x3F)));
  }
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    if ( (*(_BYTE *)(i - 7) & 8) != 0 )
    {
      LdrpSendDllNotifications((__int64)(i - 20), 2u);
      if ( v4 )
      {
        v4(i - 20);
      }
      SbUpdateSwitchContextBasedOnDll((__int64)(i - 20), v6);
      if ( (v1->NtGlobalFlag & 0x100) != 0 )
      {
        AVrfDllUnloadNotification((__int64)(i - 20));
      }
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      4090LL,
      "LdrpUnloadNode",
      2,
      "Unmapping DLL \"%wZ\"\n",
      (_BYTE)i - 88);
    LdrUnloadAlternateResourceModuleEx((PVOID)*(i - 14), 0);
  }
  LODWORD(v3) = RtlLeaveCriticalSection(&LdrpDllNotificationLock);
LABEL_13:
  while ( 1 )
  {
    v7 = *(_QWORD ***)(a1 + 40);
    if ( !v7 )
    {
      break;
    }
    v8 = *v7;
    if ( *v7 == v7 )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    else
    {
      v3 = (_QWORD *)*v8;
      *v7 = (_QWORD *)*v8;
    }
    if ( !v8 )
    {
      break;
    }
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    v9 = v8[1];
    v10 = v8 + 2;
    v11 = *(_QWORD ***)(v9 + 48);
    v12 = *v11;
    if ( *v11 != v8 + 2 )
    {
      do
      {
        v11 = (_QWORD **)v12;
        v12 = (_QWORD *)*v12;
      }
      while ( v12 != v10 );
    }
    *v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(v9 + 48) == v10 )
    {
      v13 = 0LL;
      if ( v11 != v10 )
      {
        v13 = v11;
      }
      *(_QWORD *)(v9 + 48) = v13;
    }
    LdrpDecrementNodeLoadCountLockHeld(v9, 0, &v19);
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( v19 )
    {
      LdrpUnloadNode(v9);
    }
    LODWORD(v3) = RtlFreeHeap(LdrpHeap, 0, v8);
  }
  v14 = *(_QWORD **)a1;
  *(_DWORD *)(a1 + 56) = -2;
  if ( v14 != (_QWORD *)a1 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      *((_DWORD *)v14 - 14) |= 2u;
      v16 = (__int64)(v14 - 20);
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      LdrpRemoveDataTableEntry((__int64 *)v16);
      if ( *(char *)(v16 + 104) < 0 )
      {
        RtlRbRemoveNode(&LdrpMappingInfoIndex, (PRTL_BALANCED_NODE)(v16 + 224));
        RtlRbRemoveNode(&LdrpModuleBaseAddressIndex, (PRTL_BALANCED_NODE)(v16 + 200));
        *(_DWORD *)(v16 + 64) = 0;
      }
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( LdrpIsSecureProcess )
      {
        LdrpUnmapModule(v16, v17);
      }
      LODWORD(v3) = LdrpDereferenceModule((char *)v16);
      v14 = v15;
    }
    while ( v15 != (_QWORD *)a1 );
  }
  return (int)v3;
}
