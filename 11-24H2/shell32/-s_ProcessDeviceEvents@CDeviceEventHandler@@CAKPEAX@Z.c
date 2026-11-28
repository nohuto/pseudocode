/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18016C638 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B9004 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801DA570 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1801DCF8C (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18022DFBC (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x18025F100 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802F7830 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x1802F7D4C (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802F8184 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1802FF878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180300568 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803A265C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803A29DC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // edi
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // esi
  DWORD TickCount; // ebx
  char *v9; // rdi
  DWORD v10; // ebx
  int RecommededAndRegisteredApps; // esi
  _DWORD *v12; // r13
  int UI; // esi
  unsigned __int16 *v14; // rbx
  CAutoplayDeviceDataManager *v15; // rcx
  int v16; // eax
  SHORT AsyncKeyState; // ax
  LPVOID v18; // rbx
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // r9d
  unsigned __int16 *v23; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+60h] [rbp-A8h] BYREF
  int v25; // [rsp+64h] [rbp-A4h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  CAutoplayDeviceData *v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  DWORD pdwType; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+8Ch] [rbp-7Ch] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F8h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  LODWORD(v26) = ThreadId;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner
    && CDeviceEventHandler::s_dpaDeviceInterfaceEvents
    && *(int *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents > 0 )
  {
    v5 = ThreadId;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = ThreadId;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v5 == ThreadId )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
        ThreadId);
    LODWORD(v28) = SHCoInitialize();
    if ( (int)v28 >= 0 )
    {
      v7 = 1;
      v25 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( (!CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              || !*(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents)
             && GetTickCount() - TickCount < 0xC8 )
          Sleep(0x19u);
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v9 = (char *)DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v9 )
        {
          v7 = 0;
          v25 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_65;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
            *((const wchar_t **)v9 + 6),
            *((_QWORD *)v9 + 3));
        v10 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v9 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          pdwType = 1;
          v24 = 0;
          pcbData = 0;
          pv = 0LL;
          v23 = 0LL;
          RecommededAndRegisteredApps = 0;
          if ( StringFromGUID2((const GUID *const)(v9 + 8), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, (char **)&v23, (int *)&pcbData);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage(*((const unsigned __int16 **)v9 + 3));
            v12 = v9 + 40;
            goto LABEL_33;
          }
          v12 = v9 + 40;
          UI = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                 (struct _GUID *)(v9 + 8),
                 *((unsigned __int16 **)v9 + 3),
                 *((unsigned int *)v9 + 10),
                 (int *)&pdwType,
                 &v24,
                 (LPWSTR *)&pv);
          if ( UI >= 0 )
          {
            v10 = pdwType;
LABEL_33:
            if ( !v10 || *v12 )
            {
              v14 = v23;
            }
            else
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x27u,
                  (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
              {
                v14 = v23;
                UI = s_ProcessWinUIDeviceArrival(v9, (unsigned int)v24, v23, pv);
              }
              else
              {
                CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
                v27 = 0LL;
                v16 = CAutoplayDeviceDataManager::AddDeviceData(
                        v15,
                        *((const unsigned __int16 **)v9 + 3),
                        (const struct _GUID *)(v9 + 8),
                        &v27);
                UI = v16;
                if ( v16 < 0 )
                {
                  if ( v16 == -2147024713 )
                  {
                    ppv = 0LL;
                    UI = CAutoplayDeviceData::GetUI(v27, (struct IAutoPlayUI **)&ppv);
                    if ( UI >= 0 )
                    {
                      v18 = ppv;
                      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, *((_QWORD *)v9 + 3));
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
                    }
                    CAutoplayDeviceData::Release(v27);
                  }
                  v14 = v23;
                }
                else
                {
                  memset_0(pvData, 0, 0x208uLL);
                  pdwType = 0;
                  pcbData = 520;
                  UI = SHGetValueW(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                         0LL,
                         &pdwType,
                         pvData,
                         &pcbData);
                  if ( UI < 0 )
                  {
                    v14 = v23;
                  }
                  else
                  {
                    ppv = 0LL;
                    pclsid = 0LL;
                    SHCLSIDFromString(pvData, &pclsid);
                    UI = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
                    if ( UI < 0 || (UI = CAutoplayDeviceData::SetUI(v27, (struct IAutoPlayUI *)ppv), UI < 0) )
                    {
                      v14 = v23;
                    }
                    else
                    {
                      AsyncKeyState = GetAsyncKeyState(16);
                      v14 = v23;
                      UI = (*(__int64 (__fastcall **)(LPVOID, _RTL_RUN_ONCE *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                             ppv,
                             &g_AutoplayDeviceDataManager,
                             v9 + 8,
                             *((_QWORD *)v9 + 3),
                             (AsyncKeyState >> 31) & 0x21,
                             v24,
                             *((_QWORD *)v9 + 4),
                             v23,
                             pv);
                      if ( UI < 0 )
                        CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *((LPCWSTR *)v9 + 3));
                    }
                    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
                  }
                  CAutoplayDeviceData::Release(v27);
                }
                LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
              }
              if ( UI < 0 )
              {
LABEL_59:
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x28u,
                    (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
                    UI);
                }
              }
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v14);
            goto LABEL_64;
          }
          v14 = v23;
          goto LABEL_59;
        }
LABEL_64:
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v9, 1);
        v7 = v25;
LABEL_65:
        if ( !v7 )
        {
          if ( !(_DWORD)v28 )
            CoUninitialize();
          ThreadId = v26;
          break;
        }
      }
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v20 = 41;
      v21 = ThreadId;
LABEL_76:
      WPP_SF_d(v19[2], v20, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, v21);
    }
  }
  else if ( v5 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v20 = 42;
      v21 = v5;
      goto LABEL_76;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)&pclsid,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  return 1LL;
}
