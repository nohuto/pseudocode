/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@UIPrivilegedOperationsConsumer@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCFullScreenManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification,IPrivilegedOperationsConsumer>>(
        __int64 a1,
        GUID *a2,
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
      goto LABEL_8;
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
      if ( a2->Data1 == -267831919
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d.Data4[4] )
      {
LABEL_8:
        *a3 = a1;
        v4 = 0;
        goto LABEL_14;
      }
      v6 = a1 + 8;
      if ( a2->Data1 == 1601978354
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0.Data4[4]
        || (v6 += 8LL, a2->Data1 == -11136999)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_ff561019_e9bf_4cb5_8e4a_cb42e23ce7a2.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_ff561019_e9bf_4cb5_8e4a_cb42e23ce7a2.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_ff561019_e9bf_4cb5_8e4a_cb42e23ce7a2.Data4[4]
        || (v6 += 8LL, a2->Data1 == -24019057)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4[4]
        || (v6 += 8LL, a2->Data1 == -1811144131)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]
        || (v6 += 8LL, a2->Data1 == -1211751484)
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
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
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
