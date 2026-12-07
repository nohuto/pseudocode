/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax

  if ( *a2 == -249330968
    && a2[1] == *(_DWORD *)&GUID_f12382e8_15a2_49d0_8c5d_5f886a12cb9c.Data2
    && a2[2] == *(_DWORD *)GUID_f12382e8_15a2_49d0_8c5d_5f886a12cb9c.Data4
    && a2[3] == *(_DWORD *)&GUID_f12382e8_15a2_49d0_8c5d_5f886a12cb9c.Data4[4] )
  {
    goto LABEL_51;
  }
  a1 += 8LL;
  if ( *a2 == -214933634
    && a2[1] == *(_DWORD *)&GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data2
    && a2[2] == *(_DWORD *)GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data4
    && a2[3] == *(_DWORD *)&GUID_f3305f7e_8b9b_41f2_be95_4e832447c357.Data4[4] )
  {
    goto LABEL_51;
  }
  if ( *a2 == 1943455045
    && a2[1] == *(_DWORD *)&GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data2
    && a2[2] == *(_DWORD *)GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data4
    && a2[3] == *(_DWORD *)&GUID_73d6c545_9771_4aba_bb8c_713133ed635a.Data4[4] )
  {
    *a3 = a1 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
  {
    a1 += 24LL;
    if ( *a2 == 51241642
      && a2[1] == *(_DWORD *)&GUID_030de2aa_3f4c_47de_9c7b_0bada6462586.Data2
      && a2[2] == *(_DWORD *)GUID_030de2aa_3f4c_47de_9c7b_0bada6462586.Data4
      && a2[3] == *(_DWORD *)&GUID_030de2aa_3f4c_47de_9c7b_0bada6462586.Data4[4] )
    {
      goto LABEL_51;
    }
    a1 += 8LL;
    if ( *a2 == 1260763374
      && a2[1] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      && a2[2] == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      && a2[3] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
    {
      goto LABEL_51;
    }
    v5 = a1 + 8;
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      goto LABEL_39;
    }
    v6 = a1 + 48;
    if ( *a2 == -428157847
      && a2[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && a2[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && a2[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      *a3 = v6;
      result = 0LL;
    }
    else
    {
      if ( *a2 == 1834041537
        && a2[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        && a2[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && a2[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *a3 = v5 + 48;
        result = 0LL;
      }
      else
      {
        result = 2147500034LL;
      }
      if ( (_DWORD)result == -2147467262 )
      {
        result = 2147500034LL;
      }
    }
    if ( (_DWORD)result == -2147467262 )
    {
      v5 += 104LL;
      if ( *a2 == -1211751484
        && a2[1] == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
        && a2[2] == *(_DWORD *)GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
        && a2[3] == *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
      {
LABEL_39:
        *a3 = v5;
        return 0LL;
      }
      if ( (v7 = v5 + 8, *a2 == -1738762077)
        && a2[1] == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
        && a2[2] == *(_DWORD *)GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
        && a2[3] == *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4]
        || (v7 = v5 + 16, *a2 == 1178068892)
        && a2[1] == *(_DWORD *)&GUID_4637e79c_de03_4aef_8a87_e796659e5e8d.Data2
        && a2[2] == *(_DWORD *)GUID_4637e79c_de03_4aef_8a87_e796659e5e8d.Data4
        && a2[3] == *(_DWORD *)&GUID_4637e79c_de03_4aef_8a87_e796659e5e8d.Data4[4]
        || (v7 = v5 + 24, *a2 == -1972408237)
        && a2[1] == *(_DWORD *)&GUID_8a6f7053_3035_4eb7_8020_551e80a67998.Data2
        && a2[2] == *(_DWORD *)GUID_8a6f7053_3035_4eb7_8020_551e80a67998.Data4
        && a2[3] == *(_DWORD *)&GUID_8a6f7053_3035_4eb7_8020_551e80a67998.Data4[4]
        || (v7 = v5 + 32, *a2 == -167823563)
        && a2[1] == *(_DWORD *)&GUID_f5ff3735_0d15_416a_adad_a11939bdd4c1.Data2
        && a2[2] == *(_DWORD *)GUID_f5ff3735_0d15_416a_adad_a11939bdd4c1.Data4
        && a2[3] == *(_DWORD *)&GUID_f5ff3735_0d15_416a_adad_a11939bdd4c1.Data4[4] )
      {
        *a3 = v7;
        result = 0LL;
      }
      else
      {
        result = 2147500034LL;
      }
      if ( (_DWORD)result == -2147467262 )
      {
        a1 = v5 + 48;
        if ( *a2 == -1796592748 )
        {
          if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
            || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
          {
            return 2147500034LL;
          }
          v8 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
        }
        else
        {
          if ( *a2 != 3
            || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
            || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
          {
            return 2147500034LL;
          }
          v8 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
        }
        if ( a2[3] == v8 )
        {
LABEL_51:
          *a3 = a1;
          return 0LL;
        }
        return 2147500034LL;
      }
    }
  }
  return result;
}
