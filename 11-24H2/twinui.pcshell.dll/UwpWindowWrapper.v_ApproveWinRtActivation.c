/*
 * XREFs of ?v_ApproveWinRtActivation@UwpWindowWrapper@@EEAAXXZ
 * Callers:
 *     ?ApproveWinRtActivation@UwpWindowWrapperBase@@UEAAXXZ
 * Callees:
 *     ?SetImageLocationNoLock@UwpWindowWrapper@@AEAAXURect@Foundation@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapper::v_ApproveWinRtActivation(UwpWindowWrapper *this)
{
  float v2[6]; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  *(_OWORD *)v2 = *(_OWORD *)((char *)this + 680);
  UwpWindowWrapper::SetImageLocationNoLock((__int64)this - 8, v2);
}
