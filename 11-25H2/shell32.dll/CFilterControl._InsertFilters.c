/*
 * XREFs of ?_InsertFilters@CFilterControl@@AEAAJH@Z
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CFilterControl::_InsertFilters(CFilterControl *this, int a2, __int64 a3)
{
  int inserted; // esi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  int CheckedCount; // ebx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ebx
  unsigned int v22; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-1Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &FilterControl_InsertFilters_Start, a3, 1u, &v24);
  }
  inserted = -2147418113;
  if ( *((_QWORD *)this + 8) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23) )
    {
      *((_DWORD *)this + 48) = 0;
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                     (volatile signed __int32 **)this + 23,
                     (__int64 *)&v24)
                + 276) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v24);
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 0LL);
    v6 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 1;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 272)
      && !*((_BYTE *)this + 260)
      && *((int *)this + 64) >= 0
      && v7 < 0 )
    {
      *((_DWORD *)this + 64) = v7;
    }
    v8 = *((_QWORD *)this + 17);
    v22 = 0;
    if ( !v8 )
    {
      goto LABEL_33;
    }
    inserted = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v22);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
    {
      goto LABEL_23;
    }
    if ( *((_BYTE *)this + 272) && !*((_BYTE *)this + 260) && *((int *)this + 64) >= 0 && inserted < 0 )
    {
      *((_DWORD *)this + 64) = inserted;
    }
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23) )
    {
      if ( inserted >= 0 )
      {
        v10 = v22;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       (volatile signed __int32 **)this + 23,
                       (__int64 *)&v24)
                  + 272) = v10;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v24);
        goto LABEL_24;
      }
    }
    else
    {
LABEL_23:
      if ( inserted >= 0 )
      {
LABEL_24:
        if ( v22 )
        {
          *((_DWORD *)this + 9) |= 1u;
          v11 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v11, v9);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
              && *((_BYTE *)this + 272)
              && !*((_BYTE *)this + 260)
              && *((int *)this + 64) >= 0
              && inserted < 0 )
            {
              *((_DWORD *)this + 64) = inserted;
            }
            ++v11;
          }
          while ( v11 < v22 );
        }
      }
    }
LABEL_33:
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_DWORD *)this + 41) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else
      {
        v12 = *((_QWORD *)this + 8);
        LODWORD(v24.Ptr) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v12 + 72LL))(
               v12,
               1LL,
               1LL,
               &v24) >= 0
          && LODWORD(v24.Ptr) )
        {
          if ( IsEqualGUID((_QWORD *)this + 10, &CLSID_DocPropCalendarControl) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD))(**((_QWORD **)this + 8) + 88LL))(
              *((_QWORD *)this + 8),
              0LL,
              0LL,
              0xFFFFFFFFLL,
              0);
          }
          CFilterControl::_ResetPropCtrlValue(this);
        }
      }
    }
    if ( a2 )
    {
      CFilterControl::_ShowIncrementalProgress(this);
    }
    v13 = *((_QWORD *)this + 8);
    v23 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v13 + 72LL))(
            v13,
            1LL,
            0LL,
            &v23);
    v16 = v23;
    if ( v14 >= 0 && !v23 )
    {
      *((_DWORD *)this + 9) &= ~1u;
      *((_DWORD *)this + 33) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v15, &FilterControl_InsertFilters_Info, v16);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && !*((_BYTE *)this + 200) )
    {
      CheckedCount = CFilterControl::_GetCheckedCount(this);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23) )
      {
        *((_DWORD *)this + 49) = CheckedCount;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       (volatile signed __int32 **)this + 23,
                       (__int64 *)&v24)
                  + 280) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v24);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       (volatile signed __int32 **)this + 23,
                       (__int64 *)&v24)
                  + 284) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v24);
      }
      if ( *((_BYTE *)this + 272) && !*((_BYTE *)this + 264) )
      {
        *((_DWORD *)this + 52) = CheckedCount;
      }
    }
    if ( (*((_BYTE *)this + 40) & 4) == 0 )
    {
      if ( v22 )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = 0xFFFFFFFFLL;
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
        *((_QWORD *)this + 8),
        1LL,
        v18);
    }
    v19 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 0;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 112LL))(v19, 1LL, 1LL);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 272)
      && !*((_BYTE *)this + 260)
      && *((int *)this + 64) >= 0
      && v20 < 0 )
    {
      *((_DWORD *)this + 64) = v20;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &FilterControl_InsertFilters_Stop, a3, 1u, &v24);
  }
  return (unsigned int)inserted;
}
