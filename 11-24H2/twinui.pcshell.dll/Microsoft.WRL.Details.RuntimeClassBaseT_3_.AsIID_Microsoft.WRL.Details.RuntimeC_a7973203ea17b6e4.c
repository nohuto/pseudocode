/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@WJI@EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@WKA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        GUID *a2,
        __int64 *a3)
{
  unsigned int Data1; // r9d
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64); // rax
  __int64 v9; // rcx
  unsigned int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rcx

  *a3 = 0LL;
  Data1 = a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  if ( Data1 == -1350114592 )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
LABEL_10:
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0LL;
    }
  }
  else if ( Data1 == 925769019
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data4[4] )
  {
    *a3 = a1;
    v6 = 0;
    goto LABEL_16;
  }
  if ( Data1 == 2133140026
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7f25223a_79ad_4e72_a39a_6a194dd604c1.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7f25223a_79ad_4e72_a39a_6a194dd604c1.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7f25223a_79ad_4e72_a39a_6a194dd604c1.Data4[4] )
  {
    *a3 = a1 + 8;
    v6 = 0;
  }
  else if ( Data1 == -1751327192
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_979cde28_2164_437c_b963_55e5d4ac1d02.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_979cde28_2164_437c_b963_55e5d4ac1d02.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_979cde28_2164_437c_b963_55e5d4ac1d02.Data4[4] )
  {
    *a3 = a1 + 16;
    v6 = 0;
  }
  else if ( Data1 == 480212245
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0.Data4[4] )
  {
    *a3 = a1 + 24;
    v6 = 0;
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 != -2147467262 )
  {
    goto LABEL_35;
  }
  v9 = a1 + 144;
  v10 = a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(
                                  *(unsigned int *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2,
                                  56)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
  {
    *a3 = v9;
    v6 = 0;
    goto LABEL_16;
  }
  v11 = v9 + 8;
  if ( v10 == -659269936
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b.Data4[4] )
  {
    *a3 = v11;
    v6 = 0;
    goto LABEL_35;
  }
  v12 = v11 + 8;
  if ( v10 == -1796592748 )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
    {
      *a3 = v12;
      v6 = 0;
      goto LABEL_35;
    }
  }
  else if ( v10 == 3
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = v12;
    v6 = 0;
    goto LABEL_35;
  }
  v6 = -2147467262;
LABEL_35:
  if ( (v6 & 0x80000000) != 0 )
  {
    return v6;
  }
LABEL_16:
  v7 = *a3;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::AddRef )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::AddRef(v7);
    return v6;
  }
  if ( v8 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::AddRef )
  {
    ((void (*)(void))v8)();
    return v6;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::AddRef(v7);
  return v6;
}
