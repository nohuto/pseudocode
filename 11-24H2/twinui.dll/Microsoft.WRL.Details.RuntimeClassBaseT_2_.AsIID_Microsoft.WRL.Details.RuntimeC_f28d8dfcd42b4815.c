/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>>(
        __int64 a1,
        struct _GUID *a2,
        _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // eax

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
      *a3 = a1;
      v4 = 0;
LABEL_24:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)v4;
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
    if ( v4 != -2147467262 )
    {
LABEL_18:
      if ( v4 < 0 )
      {
        return (unsigned int)v4;
      }
      goto LABEL_24;
    }
    v5 = a1 + 88;
    if ( a2->Data1 == 1573596686 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4 )
      {
        goto LABEL_13;
      }
      v8 = *(_DWORD *)&GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4[4];
    }
    else
    {
      if ( a2->Data1 != -847620629
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4 )
      {
        goto LABEL_13;
      }
      v8 = *(_DWORD *)&GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v8 )
    {
      *a3 = v5;
LABEL_38:
      v4 = 0;
      goto LABEL_18;
    }
LABEL_13:
    v6 = v5 + 8;
    if ( a2->Data1 != 1260763374
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
    {
      v6 += 8LL;
      if ( a2->Data1 != -1811144131
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
      {
        v6 += 8LL;
        if ( a2->Data1 != -1176114867
          || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data2
          || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4
          || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4[4] )
        {
          v6 += 8LL;
          if ( a2->Data1 != -62834430
            || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data2
            || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4
            || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4[4] )
          {
            v4 = -2147467262;
            goto LABEL_18;
          }
        }
      }
    }
    *a3 = v6;
    goto LABEL_38;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
