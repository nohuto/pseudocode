/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x180444B04
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ @ 0x180442A00 (-RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ.c)
 *     ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ @ 0x180442A40 (-RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::_ShowIncrementalProgress(CFilterControl *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 *v4; // rax
  void *v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v7[6]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v8; // [rsp+58h] [rbp-A8h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  _DWORD v10[4]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = -2147418113;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, 1LL);
    v10[0] = 0;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      v10);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    memset_0(v7, 0, 0x58uLL);
    v7[0] = 5;
    v7[1] = 0x7FFFFFFF;
    v8 = Buffer;
    v9 = v10[0];
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(**((_QWORD **)this + 8) + 32LL))(
           *((_QWORD *)this + 8),
           1LL,
           1LL,
           v7);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
    {
LABEL_13:
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
        *((_QWORD *)this + 8),
        1LL,
        1LL);
      return (unsigned int)v2;
    }
    if ( *((_BYTE *)this + 272) )
    {
      if ( *((_BYTE *)this + 260) || *((int *)this + 64) < 0 )
      {
        if ( v2 < 0 )
          goto LABEL_10;
      }
      else if ( v2 < 0 )
      {
        *((_DWORD *)this + 64) = v2;
        goto LABEL_10;
      }
      FileExplorerColumnFilterUsageTelemetry::RecordLoadingStarted((CFilterControl *)((char *)this + 208));
    }
LABEL_10:
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23)
      && v2 >= 0 )
    {
      v4 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
             (__int64)this + 184,
             (__int64 *)v6);
      _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStarted((_tip_FileExplorerColumnFilterPopupTest *)(*v4 + 256));
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v6);
    }
    goto LABEL_13;
  }
  return (unsigned int)v2;
}
