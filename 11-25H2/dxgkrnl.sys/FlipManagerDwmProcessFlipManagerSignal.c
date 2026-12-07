/*
 * XREFs of ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?Confirm@CCompositionFrame@@UEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

void __fastcall FlipManagerDwmProcessFlipManagerSignal(struct _LIST_ENTRY *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v3; // si
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  v8 = 0LL;
  if ( a2 )
  {
    DxgkGetSessionTokenManager(&v8);
    v2 = v8;
    if ( v8 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
    }
  }
  while ( a1->Flink != a1 )
  {
    v6 = (__int64)&a1->Flink[-1].Blink & -(__int64)(a1->Flink != 0LL);
    v7 = *(_QWORD *)(v6 + 0x30);
    *(_QWORD *)(v6 + 48) = 0LL;
    if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v7 + 40)) >= 0 )
    {
      CFlipManager::ProcessSignal(
        (CFlipManager::PresentHistory **)(v7 + 32),
        (CFlipManager::PresentHistory **)v6,
        a2,
        1);
      CPushLock::ReleaseLock((PULONG_PTR)(v7 + 40));
    }
    ObfDereferenceObject((PVOID)v7);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
}
