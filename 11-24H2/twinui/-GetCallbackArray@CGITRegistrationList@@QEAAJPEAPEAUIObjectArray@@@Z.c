/*
 * XREFs of ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0
 * Callers:
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180047760 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x180047990 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180047C40 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048200 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180048420 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     s_SendEventsToListeners @ 0x18004F2F4 (s_SendEventsToListeners.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18004F650 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180050890 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800541C8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180054A40 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180055DB0 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x18005B350 (-UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C090 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18005CBDC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18005DE20 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18005E838 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007F9D8 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800990E0 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800B7260 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18014A5A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802742F0 (-UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180274710 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z @ 0x1802D63D0 (-ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z.c)
 *     ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1802D6740 (-WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1802D6820 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18035BCBC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800233C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800233C0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800515E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x18011255F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801125A7 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGITRegistrationList::GetCallbackArray(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  IMalloc *v4; // rax
  IMalloc *v5; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  unsigned __int64 Ptr; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  IMalloc_vtbl *v12; // r12
  unsigned __int64 v13; // rbx
  IMalloc *v14; // r14
  IMalloc *v15; // rax
  IMalloc_vtbl *v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r15
  IMalloc_vtbl *v23; // r12
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int Interface; // eax
  IMalloc_vtbl *v26; // rax
  __int64 v27; // rcx
  IMalloc_vtbl **v28; // rdx
  IMalloc_vtbl *v29; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+40h] BYREF
  LPMALLOC v33; // [rsp+68h] [rbp+48h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+50h]

  SRWLock = this + 1;
  *a2 = 0LL;
  AcquireSRWLockShared_0(this + 1);
  *a2 = 0LL;
  v4 = (IMalloc *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  ppMalloc = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v4);
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->__vftable = (IMalloc_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v5[4].__vftable = (IMalloc_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    HIDWORD(v5[5].__vftable) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v5->__vftable = (IMalloc_vtbl *)&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v5[4].__vftable = (IMalloc_vtbl *)&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v5[6].__vftable = 0LL;
    v5[7].__vftable = 0LL;
    v5[8].__vftable = 0LL;
    v5[9].__vftable = 0LL;
    Ptr = (unsigned __int64)this[3].Ptr;
    if ( Ptr )
    {
      LODWORD(v8) = -2147024774;
      if ( Ptr <= 0xFFFFFFFE )
      {
        ppMalloc = 0LL;
        if ( is_mul_ok(0LL, 2uLL) && (ppMalloc = 0LL, v9 = 8 * Ptr, is_mul_ok(Ptr, 8uLL)) )
        {
          v12 = (IMalloc_vtbl *)CoTaskMemRealloc(0LL, 8 * Ptr);
          if ( v12 )
          {
            v13 = 0LL;
            ppMalloc = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v13 = ((__int64 (__fastcall *)(LPMALLOC, IMalloc_vtbl *))ppMalloc->GetSize)(ppMalloc, v12);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            }
            if ( v13 > v9 )
              memset_0((char *)v12 + v9, 0, v13 - v9);
            v5[9].__vftable = (IMalloc_vtbl *)Ptr;
            v5[6].__vftable = v12;
            v14 = (IMalloc *)this[2].Ptr;
            v15 = &v14[(__int64)this[3].Ptr];
            ppMalloc = v15;
            while ( 1 )
            {
              if ( v14 == v15 )
                goto LABEL_39;
              v16 = v5[7].__vftable;
              v17 = (unsigned __int64)v5[9].__vftable;
              if ( v16 == (IMalloc_vtbl *)v17 )
              {
                v18 = (unsigned __int64)&v16->QueryInterface + 1;
                LODWORD(v8) = -2147024774;
                if ( v18 > 0xFFFFFFFE || (v8 = 0LL, v18 <= v17) )
                {
                  if ( (v8 & 0x80000000) != 0LL )
                    goto LABEL_11;
                }
                else
                {
                  v33 = 0LL;
                  v19 = 2 * v17;
                  if ( !is_mul_ok(v17, 2uLL) )
                    goto LABEL_10;
                  v20 = v17;
                  v21 = v17 + 4096;
                  if ( v20 <= 0x1000 )
                    v21 = v19;
                  if ( v18 <= v21 )
                  {
                    v18 = v21;
                    if ( v21 > 0xFFFFFFFE )
                      v18 = 4294967294LL;
                  }
                  v33 = 0LL;
                  v22 = 8 * v18;
                  if ( !is_mul_ok(v18, 8uLL) )
                  {
LABEL_10:
                    LODWORD(v8) = -2147024362;
LABEL_11:
                    v10 = 99LL;
                    goto LABEL_12;
                  }
                  v23 = (IMalloc_vtbl *)CoTaskMemRealloc(v5[6].__vftable, 8 * v18);
                  if ( !v23 )
                  {
                    LODWORD(v8) = -2147024882;
                    goto LABEL_11;
                  }
                  v33 = 0LL;
                  if ( CoGetMalloc(1u, &v33) >= 0 )
                  {
                    v8 = ((__int64 (__fastcall *)(LPMALLOC, IMalloc_vtbl *))v33->GetSize)(v33, v23);
                    ((void (__fastcall *)(LPMALLOC))v33->Release)(v33);
                  }
                  if ( v8 > v22 )
                    memset_0((char *)v23 + v22, 0, v8 - v22);
                  v5[9].__vftable = (IMalloc_vtbl *)v18;
                  v5[6].__vftable = v23;
                }
              }
              v26 = v5[6].__vftable;
              v27 = (__int64)&v5[7].QueryInterface + 1;
              v5[7].__vftable = (IMalloc_vtbl *)v27;
              v28 = (IMalloc_vtbl **)((char *)v26 + 8 * v27 - 8);
              if ( v28 )
              {
                v29 = v14->__vftable;
                *v28 = v14->__vftable;
                if ( v29 )
                  (*((void (__fastcall **)(IMalloc_vtbl *))v29->QueryInterface + 1))(v29);
              }
              v15 = ppMalloc;
              ++v14;
            }
          }
          LODWORD(v8) = -2147024882;
        }
        else
        {
          LODWORD(v8) = -2147024362;
        }
      }
      v10 = 95LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v8,
        savedregs);
    }
    else
    {
LABEL_39:
      QueryInterface = v5->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                      v5,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      a2);
      else
        Interface = ((__int64 (__fastcall *)(IMalloc *, GUID *, struct IObjectArray **))QueryInterface)(
                      v5,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      a2);
      LODWORD(v8) = Interface;
    }
    if ( (__int64 (__fastcall *)(_QWORD))v5->Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v5);
    else
      ((void (__fastcall *)(IMalloc *))v5->Release)(v5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&ppMalloc);
    LODWORD(v8) = -2147024882;
  }
  ReleaseSRWLockShared_0(SRWLock);
  return (unsigned int)v8;
}
