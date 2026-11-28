/*
 * XREFs of ??$?0VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@?$delegate@_N@winrt@@QEAA@PEAVLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8234@EAAX_N@Z@Z @ 0x18014A054
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801630E8 (-Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVL_ea_1801630E8.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::delegate<bool>::delegate<bool>(_QWORD *a1, __int64 a2, __m128d *a3)
{
  __m128d v4; // xmm6
  _BYTE v6[24]; // [rsp+20h] [rbp-38h]
  _DWORD *v7; // [rsp+60h] [rbp+8h]

  v4 = *a3;
  *(__m128d *)&v6[8] = *a3;
  *(_QWORD *)v6 = a2;
  v7 = operator new(0x28uLL);
  v7[2] = 1;
  *((_OWORD *)v7 + 1) = *(_OWORD *)v6;
  *((_QWORD *)v7 + 4) = *(_OWORD *)&_mm_unpackhi_pd(v4, v4);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v7 = &winrt::impl::variadic_delegate<_lambda_255069feafb6cc232f7bd77143951a52_,void,bool>::`vftable';
  *a1 = v7;
  return a1;
}
