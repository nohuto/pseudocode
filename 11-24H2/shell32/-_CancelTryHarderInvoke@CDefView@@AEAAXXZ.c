/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800EB82C
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800A52D8 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1802E5210 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 1112);
  v2 = *((_QWORD *)this + 139);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IViewSettings>(v1);
  }
}
