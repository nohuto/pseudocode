/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18044410C
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x180444044 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180444758 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  LPVOID v10; // r14
  bool v11; // zf
  __int64 v12; // rax
  char IsEnabled; // al
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64, __int64, _QWORD, _DWORD *); // rax
  int v16; // eax
  int v17; // edi
  char *v18; // rsi
  int v19; // ebx
  void *v21; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v24[6]; // [rsp+50h] [rbp-39h] BYREF
  LPVOID v25; // [rsp+68h] [rbp-21h]
  int StockImageIndex; // [rsp+74h] [rbp-15h]
  __int64 v27; // [rsp+78h] [rbp-11h]
  int v28; // [rsp+B0h] [rbp+27h] BYREF
  int v29; // [rsp+B4h] [rbp+2Bh] BYREF

  v4 = *(_QWORD *)a3;
  v28 = 0;
  v6 = a2;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *, struct IFilterWorkerItem *, const unsigned __int16 *))(v4 + 32))(
    a3,
    &v28,
    a3,
    a4);
  v8 = *(_QWORD *)a3;
  v29 = 0;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *))(v8 + 48))(a3, &v29);
  if ( v28 || (v29 & 2) != 0 )
  {
    v9 = *(_QWORD *)a3;
    pv[0] = 0LL;
    v22 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v9 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v22) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v22 + 64LL))(v22, 0LL, pv) >= 0 )
        v10 = pv[0];
      (*(void (**)(void))(*(_QWORD *)v22 + 16LL))();
      if ( v10 )
      {
        memset_0(v24, 0, 0x58uLL);
        v11 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v24[0] = 15;
        v24[1] = v6;
        if ( v11 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v12 = *(_QWORD *)a3;
        LODWORD(v22) = 0;
        v25 = v10;
        v24[4] = 2;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v12 + 40))(a3, &v22);
        v27 = v6;
        v24[3] = v22 & 2;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
        v14 = *((_QWORD *)this + 8);
        v11 = IsEnabled == 0;
        v15 = *(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v14 + 32LL);
        if ( v11 )
        {
          v15(v14, 1LL, 0LL, v24);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _DWORD *))v15)(v14, 1LL, 0LL, v24);
          v17 = v16;
          if ( *((_BYTE *)this + 272) && !*((_BYTE *)this + 260) && *((int *)this + 64) >= 0 && v16 < 0 )
            *((_DWORD *)this + 64) = v16;
          v18 = (char *)this + 184;
          if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23)
            && v17 >= 0 )
          {
            v19 = ++*((_DWORD *)this + 48);
            *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                           (__int64)v18,
                           (__int64 *)&v21)
                      + 276) = v19;
            tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v21);
          }
        }
        CoTaskMemFree(pv[0]);
      }
    }
  }
  return 0LL;
}
