/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180039FD0
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147A00 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180149230 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x18003AF60 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180056F88 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18014A5A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, struct AC_CLOSE_INFO *a2)
{
  HRESULT v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // eax
  int v7; // r13d
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, char *); // rbx
  struct IImmersiveMonitorManager *v10; // rdx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, void *, GUID *, void **); // rdi
  struct IImmersiveApplication *v13; // rdx
  __int64 v14; // rax
  HRESULT v15; // eax
  void *v16; // rcx
  __int64 v17; // rdx
  void *v18; // rcx
  struct IApplicationView **v19; // r9
  void *v20; // rcx
  void *v21; // rcx
  __int64 v23[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v24; // [rsp+88h] [rbp+48h] BYREF
  void *v25; // [rsp+90h] [rbp+50h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+58h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 120) & -(__int64)(this != 0LL));
    v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
    ppvOut = 0LL;
    v7 = v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        *(_QWORD *)a2,
        0LL,
        2050LL);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 4),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v25);
    if ( v4 >= 0 )
    {
      v8 = *(_QWORD *)a2;
      v9 = *(__int64 (__fastcall **)(__int64, char *))(**(_QWORD **)a2 + 232LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
      v4 = v9(v8, (char *)this + 264);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)a2 + 5) )
          CAppCrusher::_CollapseAllViewsForApp(this, v10, *(struct IImmersiveApplication **)a2);
        if ( *((_DWORD *)a2 + 5) == 2 )
          goto LABEL_18;
        v11 = v25;
        v24 = 0LL;
        v12 = *(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)v25 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        v4 = v12(v11, 0LL, &unk_180416D88, &GUID_8205a61b_1ec1_4886_b3ea_23a5d8413d9b, &v24);
        if ( v4 >= 0 )
        {
          v13 = *(struct IImmersiveApplication **)a2;
          v14 = *(_QWORD *)v24;
          if ( (*((_BYTE *)a2 + 16) & 0x20) != 0 )
            v15 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *))(v14 + 40))(v24, v13);
          else
            v15 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *))(v14 + 32))(v24, v13);
          v4 = v15;
        }
        v16 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        if ( v4 >= 0 )
        {
LABEL_18:
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          v4 = IUnknown_QueryService(
                 *((IUnknown **)this + 4),
                 &IID_IAppViewManager,
                 &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                 &v24);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v24 + 32LL))(
                   v24,
                   *(_QWORD *)a2,
                   (unsigned int)((*((_DWORD *)a2 + 4) & 0x20) != 0) + 1);
          v18 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( v4 >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v17, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 5) && !*((_BYTE *)a2 + 24) )
            {
              v23[0] = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          *((IUnknown **)this + 4),
                          *(struct IUnknown **)a2,
                          (struct IImmersiveApplication *)v23,
                          v19) >= 0 )
              {
                v24 = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 33),
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       &v24) >= 0 )
                  (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, v23[0], 0LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
    v20 = v25;
    *((_DWORD *)a2 + 2) = 10;
    *(_QWORD *)((char *)a2 + 12) = 11LL;
    *((_DWORD *)a2 + 5) = 0;
    *((_BYTE *)a2 + 24) = 0;
    if ( v20 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v7 >= 0 )
      LeaveCriticalSection(v5);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v4;
}
