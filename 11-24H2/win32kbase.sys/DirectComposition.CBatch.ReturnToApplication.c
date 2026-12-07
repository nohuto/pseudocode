/*
 * XREFs of ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 * Callers:
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?ReturnToApplication@CBatchListProxy@CBatch@DirectComposition@@UEAAX_N@Z
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ReleaseHandle@CLinearObjectTableBase@DirectComposition@@QEAAXI@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CBatch::ReturnToApplication(_BYTE *Buffer, char a2)
{
  _BYTE *v2; // r15
  char *v3; // r14
  int v5; // edx
  char *v6; // rdi
  _BYTE *v7; // rbx
  void *v8; // rcx
  __int64 v9; // r14
  char v10; // al
  bool v11; // zf
  _BYTE *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  _ERESOURCE *v15; // rcx
  __int64 v16; // rdi
  int v17; // ebx
  __int128 v18; // [rsp+20h] [rbp-28h]

  v2 = Buffer + 32;
  v3 = Buffer + 8;
  Buffer[32] = Buffer[32] & 0xFD | (2 * (a2 ^ 1));
  v5 = *((_DWORD *)Buffer + 29);
  if ( v5 )
  {
    DirectComposition::CConnection::ReleaseShellResourceAccess(
      *(DirectComposition::CConnection **)(*(_QWORD *)v3 + 40LL),
      v5);
    *((_DWORD *)Buffer + 29) = 0;
    v6 = Buffer + 32;
  }
  else
  {
    v6 = Buffer + 32;
  }
  v7 = v6;
  if ( (*v2 & 4) == 0 )
  {
    v14 = *(_QWORD *)v3;
    if ( *((_DWORD *)Buffer + 5) == 7 )
    {
      v15 = *(_ERESOURCE **)(v14 + 392);
      if ( v15 )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(v15);
        v11 = (*(_DWORD *)(v14 + 248))-- == 1;
        if ( v11 )
        {
          KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v14 + 384) + 8LL), 1, 0);
          v7 = Buffer + 32;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 392));
        KeLeaveCriticalRegion();
      }
    }
  }
  v8 = (void *)*((_QWORD *)Buffer + 10);
  v9 = *(_QWORD *)v3;
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  v10 = Buffer[32];
  *((_QWORD *)Buffer + 10) = 0LL;
  v11 = *((_DWORD *)Buffer + 5) == 6;
  *v7 = v10 & 0xDF;
  if ( v11 )
  {
    v16 = *(_QWORD *)(v9 + 40);
    v17 = *(_DWORD *)(v9 + 28);
    DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(v16 + 80));
    DirectComposition::CLinearObjectTableBase::ReleaseHandle(
      (DirectComposition::CLinearObjectTableBase *)(v16 + 24),
      v17);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 80));
    KeLeaveCriticalRegion();
    GreDeleteFastMutex(Buffer);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, 1LL);
  }
  else
  {
    v12 = v7;
    *(_DWORD *)(v9 + 432) = *((_DWORD *)Buffer + 4);
    if ( (*v7 & 1) == 0 )
    {
      *(_QWORD *)&v18 = *((unsigned int *)Buffer + 4);
      *((_QWORD *)&v18 + 1) = *((_QWORD *)Buffer + 6);
      *(_OWORD *)(v9 + 16LL * (*((_DWORD *)Buffer + 4) & 0x7F) + 600) = v18;
      v13 = *(_QWORD *)(v9 + 384);
      if ( v13 )
      {
        if ( !*(_QWORD *)(v9 + 392) )
        {
          KeSetEvent(*(PRKEVENT *)(v13 + 8), 1, 0);
          v12 = Buffer + 32;
        }
      }
    }
    if ( (*v12 & 8) != 0 )
    {
      *(_BYTE *)(v9 + 266) = 0;
    }
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v9 + 208), (PSLIST_ENTRY)Buffer);
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v9 + 240) + 8LL), 1, 0);
  }
}
