/*
 * XREFs of NtDCompositionSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?Synchronize@CSynchronizationManager@DirectComposition@@QEAAJPEAVCBatch@2@@Z
 *     ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionSynchronize(__int64 a1, volatile void *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  DirectComposition::CApplicationChannel *v5; // rdi
  __int64 v6; // rdx
  __int64 DCompSessionState; // rax
  void (__fastcall *v8)(DirectComposition::CApplicationChannel *); // rax
  DirectComposition::CApplicationChannel *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 Source; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  Source = 0LL;
  v4 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v10);
  if ( v4 >= 0 )
  {
    v5 = v10;
    v6 = (unsigned int)(*((_DWORD *)v10 + 106) + 1);
    if ( !*((_QWORD *)v10 + 22) )
    {
      *((_QWORD *)v5 + 22) = DirectComposition::CApplicationChannel::GetBatchFragment(v10, v6, 0, 0, 1);
    }
    DCompSessionState = W32GetDCompSessionState(v3, v6);
    v4 = DirectComposition::CSynchronizationManager::Synchronize(
           *(DirectComposition::CSynchronizationManager **)(DCompSessionState + 24),
           *((struct DirectComposition::CBatch **)v5 + 22));
    if ( v4 >= 0 )
    {
      Source = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 22) + 40LL) + 8LL);
    }
    v8 = **(void (__fastcall ***)(DirectComposition::CApplicationChannel *))v5;
    if ( v8 == DirectComposition::CApplicationChannel::UnlockAndUnreference )
    {
      DirectComposition::CApplicationChannel::UnlockAndUnreference(v5);
    }
    else
    {
      v8(v5);
    }
  }
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      RtlCopyToUser(a2, &Source, 8uLL);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v4;
}
