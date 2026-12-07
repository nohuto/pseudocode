/*
 * XREFs of ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ
 *     ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z
 *     s_SendEventsToListeners
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AcquireSRWLockShared_0
 *     memset_0
 *     ReleaseSRWLockShared_0
 */

__int64 __fastcall CGITRegistrationList::GetCallbackArray(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  IMalloc *v4; // rax
  volatile signed __int32 *v5; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  unsigned __int64 Ptr; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  char *v12; // r12
  unsigned __int64 v13; // rbx
  IMalloc *v14; // r14
  IMalloc *v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r15
  char *v23; // r12
  __int64 (__fastcall *v24)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  IMallocVtbl **v28; // rdx
  IMallocVtbl *lpVtbl; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+40h] BYREF
  LPMALLOC v32; // [rsp+68h] [rbp+48h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+50h]

  SRWLock = this + 1;
  *a2 = 0LL;
  AcquireSRWLockShared_0(this + 1);
  *a2 = 0LL;
  v4 = (IMalloc *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  ppMalloc = v4;
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v4);
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v5 + 11) = 1;
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    Ptr = (unsigned __int64)this[3].Ptr;
    if ( Ptr )
    {
      LODWORD(v8) = -2147024774;
      if ( Ptr <= 0xFFFFFFFE )
      {
        ppMalloc = 0LL;
        if ( is_mul_ok(0LL, 2uLL) && (ppMalloc = 0LL, v9 = 8 * Ptr, is_mul_ok(Ptr, 8uLL)) )
        {
          v12 = (char *)CoTaskMemRealloc(0LL, 8 * Ptr);
          if ( v12 )
          {
            v13 = 0LL;
            ppMalloc = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v12);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            if ( v13 > v9 )
            {
              memset_0(&v12[v9], 0, v13 - v9);
            }
            *((_QWORD *)v5 + 9) = Ptr;
            *((_QWORD *)v5 + 6) = v12;
            v14 = (IMalloc *)this[2].Ptr;
            v15 = &v14[(__int64)this[3].Ptr];
            ppMalloc = v15;
            while ( 1 )
            {
              if ( v14 == v15 )
              {
                goto LABEL_39;
              }
              v16 = *((_QWORD *)v5 + 7);
              v17 = *((_QWORD *)v5 + 9);
              if ( v16 == v17 )
              {
                v18 = v16 + 1;
                LODWORD(v8) = -2147024774;
                if ( v18 > 0xFFFFFFFE || (v8 = 0LL, v18 <= v17) )
                {
                  if ( (v8 & 0x80000000) != 0LL )
                  {
                    goto LABEL_11;
                  }
                }
                else
                {
                  v32 = 0LL;
                  v19 = 2 * v17;
                  if ( !is_mul_ok(v17, 2uLL) )
                  {
                    goto LABEL_10;
                  }
                  v20 = v17;
                  v21 = v17 + 4096;
                  if ( v20 <= 0x1000 )
                  {
                    v21 = v19;
                  }
                  if ( v18 <= v21 )
                  {
                    v18 = v21;
                    if ( v21 > 0xFFFFFFFE )
                    {
                      v18 = 4294967294LL;
                    }
                  }
                  v32 = 0LL;
                  v22 = 8 * v18;
                  if ( !is_mul_ok(v18, 8uLL) )
                  {
LABEL_10:
                    LODWORD(v8) = -2147024362;
LABEL_11:
                    v10 = 99LL;
                    goto LABEL_12;
                  }
                  v23 = (char *)CoTaskMemRealloc(*((LPVOID *)v5 + 6), 8 * v18);
                  if ( !v23 )
                  {
                    LODWORD(v8) = -2147024882;
                    goto LABEL_11;
                  }
                  v32 = 0LL;
                  if ( CoGetMalloc(1u, &v32) >= 0 )
                  {
                    v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))v32->lpVtbl->GetSize)(v32, v23);
                    ((void (__fastcall *)(LPMALLOC))v32->lpVtbl->Release)(v32);
                  }
                  if ( v8 > v22 )
                  {
                    memset_0(&v23[v22], 0, v8 - v22);
                  }
                  *((_QWORD *)v5 + 9) = v18;
                  *((_QWORD *)v5 + 6) = v23;
                }
              }
              v26 = *((_QWORD *)v5 + 6);
              v27 = *((_QWORD *)v5 + 7) + 1LL;
              *((_QWORD *)v5 + 7) = v27;
              v28 = (IMallocVtbl **)(v26 + 8 * (v27 - 1));
              if ( v28 )
              {
                lpVtbl = v14->lpVtbl;
                *v28 = v14->lpVtbl;
                if ( lpVtbl )
                {
                  (*((void (__fastcall **)(IMallocVtbl *))lpVtbl->QueryInterface + 1))(lpVtbl);
                }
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
        v10,
        (__int64)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
LABEL_39:
      v24 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5;
      if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                      (__int64)v5,
                      &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                      (__int64 *)a2);
      }
      else
      {
        Interface = v24((__int64)v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)a2);
      }
      LODWORD(v8) = Interface;
    }
    if ( *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v5);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>((void **)&ppMalloc);
    LODWORD(v8) = -2147024882;
  }
  ReleaseSRWLockShared_0(SRWLock);
  return (unsigned int)v8;
}
