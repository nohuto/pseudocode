/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIShellPositionerManager@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@UIShellPositionerActivationHandler@@UIShellPositionerFrameworkViewTypeChangedHandler@@UIShellPositionerPresentationRequestedHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIShellPositionerManager@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@UIShellPositionerActivationHandler@@UIShellPositionerFrameworkViewTypeChangedHandler@@UIShellPositionerPresentationRequestedHandler@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler,IShellPositionerPresentationRequestedHandler>>(
        __int64 a1,
        struct _GUID *a2,
        _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // rcx

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( a2->Data1 == -62389853
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      goto LABEL_10;
    }
    if ( a2->Data1 == -428157847
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      *a3 = a1 + 24;
      v4 = 0;
    }
    else
    {
      if ( a2->Data1 == 1834041537
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *a3 = a1 + 32;
        v4 = 0;
      }
      else
      {
        v4 = -2147467262;
      }
      if ( v4 == -2147467262 )
      {
        v4 = -2147467262;
      }
    }
    if ( v4 == -2147467262 )
    {
      a1 += 88LL;
      if ( a2->Data1 == -10325654
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4[4] )
      {
LABEL_10:
        *a3 = a1;
        v4 = 0;
LABEL_11:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)v4;
      }
      v6 = a1 + 8;
      if ( a2->Data1 == 1920966295
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4]
        || (v6 += 8LL, a2->Data1 == -2030348378)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4]
        || (v6 += 8LL, a2->Data1 == 293205082)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1.Data4[4]
        || (v6 += 8LL, a2->Data1 == -732774631)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_d452bf19_b505_4b1c_8182_1cc821a13092.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_d452bf19_b505_4b1c_8182_1cc821a13092.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_d452bf19_b505_4b1c_8182_1cc821a13092.Data4[4]
        || (v6 += 8LL, a2->Data1 == 24223700)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_01719fd4_ce6f_429b_9554_1c3b9d375792.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_01719fd4_ce6f_429b_9554_1c3b9d375792.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_01719fd4_ce6f_429b_9554_1c3b9d375792.Data4[4] )
      {
        *a3 = v6;
        v4 = 0;
      }
      else
      {
        v4 = -2147467262;
      }
    }
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    goto LABEL_11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
