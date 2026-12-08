/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface(
        Microsoft::WRL::Details *a1,
        GUID *a2,
        Microsoft::WRL::Details **a3,
        Microsoft::WRL::Details *a4)
{
  int v5; // ebx
  Microsoft::WRL::Details *v6; // rcx
  Microsoft::WRL::Details *v8; // rcx
  __int64 (__fastcall *v9)(Microsoft::WRL::Details *, volatile int *); // rax

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(Microsoft::WRL::Details *, GUID *, Microsoft::WRL::Details **, Microsoft::WRL::Details *))(*(_QWORD *)a1 + 8LL))(
      a1,
      a2,
      a3,
      a4);
    return 0;
  }
  if ( a2->Data1 == -62389853
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    goto LABEL_27;
  }
  a4 = (Microsoft::WRL::Details *)((char *)a1 + 24);
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(
                                  *(unsigned int *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2,
                                  -428157847)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *a3 = a4;
    v5 = 0;
  }
  else
  {
    a4 = (Microsoft::WRL::Details *)((char *)a1 + 32);
    if ( *(_QWORD *)&a2->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                    1834041537)
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = a4;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 == -2147467262 )
    {
      v5 = -2147467262;
    }
  }
  if ( v5 != -2147467262 )
  {
LABEL_22:
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    goto LABEL_28;
  }
  a1 = (Microsoft::WRL::Details *)((char *)a1 + 88);
  if ( a2->Data1 != -804264350
    || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_d00fe662_58ee_4068_9eb9_f5bc39972ef4.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_d00fe662_58ee_4068_9eb9_f5bc39972ef4.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_d00fe662_58ee_4068_9eb9_f5bc39972ef4.Data4[4] )
  {
    v6 = (Microsoft::WRL::Details *)((char *)a1 + 8);
    if ( a2->Data1 == 306029893
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_123da545_707c_498e_911f_f007750ccd51.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_123da545_707c_498e_911f_f007750ccd51.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_123da545_707c_498e_911f_f007750ccd51.Data4[4]
      || (v6 = (Microsoft::WRL::Details *)((char *)v6 + 8), a2->Data1 == -2030348378)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4]
      || (v6 = (Microsoft::WRL::Details *)((char *)v6 + 8), a2->Data1 == 1920966295)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4]
      || (v6 = (Microsoft::WRL::Details *)((char *)v6 + 8), a2->Data1 == 739526881)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data4[4]
      || (v6 = (Microsoft::WRL::Details *)((char *)v6 + 8), a2->Data1 == -1334129192)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data4[4] )
    {
      *a3 = v6;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
    }
    goto LABEL_22;
  }
LABEL_27:
  *a3 = a1;
  v5 = 0;
LABEL_28:
  v8 = *a3;
  v9 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)*a3 + 8LL);
  if ( v9 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      v8,
      (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
  }
  else
  {
    ((void (__fastcall *)(Microsoft::WRL::Details *, __int64 (__fastcall *)(Microsoft::WRL::Details *, volatile int *), Microsoft::WRL::Details **, Microsoft::WRL::Details *))v9)(
      v8,
      Microsoft::WRL::Details::SafeUnknownIncrementReference,
      a3,
      a4);
  }
  return (unsigned int)v5;
}
