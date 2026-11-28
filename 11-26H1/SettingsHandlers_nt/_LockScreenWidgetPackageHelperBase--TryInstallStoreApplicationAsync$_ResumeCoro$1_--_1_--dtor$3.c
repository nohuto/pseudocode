/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x18028450F
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 */

void __fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync__ResumeCoro_1_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 384) + 528LL;
  *(_DWORD *)(a2 + 392) = **(_DWORD **)(a2 + 176);
  if ( (*(_DWORD *)(a2 + 392) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 384) + 528LL;
    *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 384) + 528LL;
    *(_DWORD *)(a2 + 392) = **(_DWORD **)(a2 + 192);
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 392) & 0xFFFFFFFE;
    **(_DWORD **)(a2 + 184) = *(_DWORD *)(a2 + 200);
    *(_QWORD *)(a2 + 208) = *(_QWORD *)(a2 + 384) + 80LL;
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(*(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(a2 + 208));
  }
}
