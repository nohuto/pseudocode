/*
 * XREFs of AudioServerIsFormatSupported
 * Callers:
 *     AudioServerGetSharedModeEnginePeriod
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllowUseofOffloadResources@@YA_NPEAVCEndpointCharacteristics@@PEAUIAudioProcess@@K@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     ?GetAcceptableSPDIFTypeForDevice@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAU2@H@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsSPDIFEndpoint@CEndpointCharacteristics@@QEAA_NXZ
 *     ?IsSPDIFFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqttq_EtwEventWriteTransfer
 *     swprintf_s
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioServerIsFormatSupported(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX *Src,
        struct tWAVEFORMATEX **a6)
{
  const wchar_t *v8; // rdi
  __int64 v9; // rcx
  _TP_TIMER **v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // edi
  struct AudioSrvTelemetryProvider *v13; // rax
  _TP_TIMER **v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // edi
  __int64 v17; // rdx
  IID v18; // xmm0
  HRESULT v19; // eax
  LSTATUS v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // eax
  struct IMMDevice *v25; // rdi
  int MixFormat; // r14d
  void *v27; // rax
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v31; // r14d
  __int64 v32; // rax
  int v33; // eax
  void *v34; // rcx
  void *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // r15d
  int v39; // eax
  struct tWAVEFORMATEX *v40; // r8
  void *v41; // rcx
  void *v42; // r8
  void *v43; // rcx
  void *v44; // rcx
  unsigned int v45; // r14d
  __int64 v46; // rsi
  int v47; // ecx
  __int64 v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  void *v53; // rcx
  LPOLESTR v54; // rcx
  int v55; // eax
  int v56; // eax
  void *v57; // rcx
  void *v58; // rcx
  void *v59; // rax
  LPOLESTR v60; // rcx
  void *v61; // rcx
  int KSFormatFromWFXFormat; // esi
  LPOLESTR v63; // rcx
  void *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r8
  void *v67; // rax
  LPOLESTR v68; // rcx
  void *v69; // rcx
  LPOLESTR v70; // rcx
  int v71; // r14d
  int PropertyStoreProperty; // eax
  int v73; // r14d
  int v74; // r15d
  int v75; // eax
  int v76; // r12d
  __int64 v77; // rax
  int v78; // eax
  unsigned int v79; // r12d
  void *v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // r8
  void *v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // r8
  int AcceptableSPDIFTypeForDevice; // eax
  void *v87; // rcx
  struct IMMDevice v88; // rax
  int v89; // eax
  void *v90; // rcx
  void *v91; // rax
  void *v92; // rcx
  void *v93; // rcx
  __int64 v94; // rax
  void *v95; // rcx
  void *v96; // rcx
  void *v97; // rcx
  int v98; // eax
  void *v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // r8
  void *v102; // rcx
  void *v103; // rcx
  struct tWAVEFORMATEX *phkResult; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  LPOLESTR lpsz; // [rsp+88h] [rbp-78h] BYREF
  CEndpointCharacteristics *v107[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v108; // [rsp+A0h] [rbp-60h]
  PROPVARIANT hKey; // [rsp+B0h] [rbp-50h] BYREF
  struct _GUID v110; // [rsp+D0h] [rbp-30h] BYREF
  char v111; // [rsp+E0h] [rbp-20h]
  LPVOID v112; // [rsp+F0h] [rbp-10h] BYREF
  IID rclsid; // [rsp+100h] [rbp+0h] BYREF
  char v114; // [rsp+110h] [rbp+10h]
  struct _GUID v115; // [rsp+120h] [rbp+20h] BYREF
  GUID v116; // [rsp+130h] [rbp+30h]
  GUID ActivityId; // [rsp+140h] [rbp+40h] BYREF
  struct _GUID v118; // [rsp+150h] [rbp+50h] BYREF
  wchar_t Buffer[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  LODWORD(v112) = a3;
  v8 = a2;
  *(_QWORD *)&v115.Data1 = a2;
  *(_QWORD *)&v110.Data1 = a1;
  *(_QWORD *)&v118.Data1 = a6;
  v116 = *(GUID *)a4;
  ActivityId = v116;
  EtwEventActivityIdControl(4u, &ActivityId);
  v10 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = (__int64)g_AudioHealthMonitor;
    v12 = g_AudioSrvWatchDogTimerInMs;
    v13 = AudioSrvTelemetryProvider::Instance();
    v14 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v10,
            *((_TP_TIMER **)v13 + 1),
            v12,
            (_TP_TIMER *)L"AudioServerIsFormatSupported",
            v11);
    v8 = *(const wchar_t **)&v115.Data1;
  }
  else
  {
    v14 = 0LL;
  }
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zqttq_EtwEventWriteTransfer(
      v9,
      &AudioSrv_IsFormatSupported_Task_Start,
      v8,
      *(_DWORD *)(a4 + 48),
      *(_DWORD *)(a4 + 56),
      *(_DWORD *)(a4 + 68),
      *(_DWORD *)(a4 + 52));
  }
  if ( !a3 && !a6 )
  {
    v15 = 3767LL;
    v16 = -2147024809;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x80070057LL);
LABEL_31:
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v21,
        &AudioSrv_IsFormatSupported_Task_Stop,
        v22,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v118);
    }
    if ( v14 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
      operator delete(v14, (const struct std::nothrow_t *)0x38);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    return v16;
  }
  if ( *(_DWORD *)(a4 + 48) >= 0x18u )
  {
    v17 = 1337LL;
LABEL_29:
    v16 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x80070057LL);
    v15 = 3769LL;
    goto LABEL_30;
  }
  v18 = *(IID *)(a4 + 16);
  rclsid = v18;
  if ( *(_QWORD *)&v18.Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
    || _mm_srli_si128((__m128i)v18, 8).m128i_u64[0] != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
  {
    lpsz = 0LL;
    v19 = StringFromCLSID(&rclsid, &lpsz);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1322LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v19);
LABEL_20:
      if ( lpsz )
      {
        CoTaskMemFree(lpsz);
      }
      v17 = 1339LL;
      goto LABEL_29;
    }
    if ( swprintf_s(
           Buffer,
           0x104uLL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Containers\\",
           lpsz) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1325LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x8007007ALL);
      goto LABEL_20;
    }
    *(_QWORD *)&hKey.vt = 0LL;
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, Buffer, 0, 0x20019u, (PHKEY)&hKey);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1328LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v20);
      if ( *(_QWORD *)&hKey.vt )
      {
        RegCloseKey(*(HKEY *)&hKey.vt);
      }
      goto LABEL_20;
    }
    if ( *(_QWORD *)&hKey.vt )
    {
      RegCloseKey(*(HKEY *)&hKey.vt);
    }
    if ( lpsz )
    {
      CoTaskMemFree(lpsz);
    }
  }
  if ( *(_DWORD *)(a4 + 52) > 4u )
  {
    v17 = 1341LL;
    goto LABEL_29;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( Src->wFormatTag == 0xFFFE && Src->cbSize < 0x16u )
  {
    v15 = 3776LL;
    v16 = -2147024809;
    goto LABEL_30;
  }
  *(_OWORD *)v107 = 0LL;
  v108 = 0LL;
  v24 = (*(__int64 (__fastcall **)(PVOID, const wchar_t *, _QWORD, _QWORD, CEndpointCharacteristics **))(*(_QWORD *)g_pEndpointCharacteristicsCache + 40LL))(
          g_pEndpointCharacteristicsCache,
          v8,
          0LL,
          0LL,
          v107);
  v16 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3781LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v24);
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
    goto LABEL_31;
  }
  v25 = (struct IMMDevice *)*((_QWORD *)v107[0] + 5);
  if ( v25 )
  {
    ((void (__fastcall *)(_QWORD))v25->lpVtbl->AddRef)(*((_QWORD *)v107[0] + 5));
  }
  else
  {
    v25 = 0LL;
  }
  if ( Src->nChannels > 2u && ((Src->wFormatTag - 1) & 0xFFFD) == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3788LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x88890008LL);
    if ( v25 )
    {
      ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
    }
LABEL_118:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v51,
        &AudioSrv_IsFormatSupported_Task_Stop,
        v52,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v118);
    }
    if ( v14 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
      operator delete(v14, (const struct std::nothrow_t *)0x38);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    return 2290679816LL;
  }
  pv = 0LL;
  *(_QWORD *)&hKey.vt = &pv;
  hKey.hVal.QuadPart = 0LL;
  *((_BYTE *)&hKey.decVal + 16) = 1;
  MixFormat = CloneWaveFormat(Src, (struct tWAVEFORMATEX **)&hKey.hVal.QuadPart);
  if ( *((_BYTE *)&hKey.decVal + 16) )
  {
    v27 = **(void ***)&hKey.vt;
    **(_QWORD **)&hKey.vt = hKey.hVal.QuadPart;
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
  }
  if ( MixFormat < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3792LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)MixFormat);
    v28 = pv;
    pv = 0LL;
    if ( v28 )
    {
      CoTaskMemFree(v28);
    }
    if ( v25 )
    {
      ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
    }
LABEL_59:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v29,
        &AudioSrv_IsFormatSupported_Task_Stop,
        v30,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v118);
    }
    if ( v14 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
      operator delete(v14, (const struct std::nothrow_t *)0x38);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    return (unsigned int)MixFormat;
  }
  v31 = *(_DWORD *)(a4 + 52);
  if ( v31 == eOffloadConnector )
  {
    v32 = *(_QWORD *)g_PolicyManager;
    *(_QWORD *)&rclsid.Data1 = 0LL;
    v33 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, IID *))(v32 + 32))(
            g_PolicyManager,
            *(_QWORD *)&v110.Data1,
            &rclsid);
    MixFormat = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3797LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v33);
      if ( *(_QWORD *)&rclsid.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 16LL))(*(_QWORD *)&rclsid.Data1);
      }
      v34 = pv;
      pv = 0LL;
      if ( v34 )
      {
        CoTaskMemFree(v34);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      goto LABEL_59;
    }
    if ( !AllowUseofOffloadResources(v107[0], *(struct IAudioProcess **)&rclsid.Data1, *(_DWORD *)(a4 + 48)) )
    {
      if ( *(_QWORD *)&rclsid.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 16LL))(*(_QWORD *)&rclsid.Data1);
      }
      v35 = pv;
      pv = 0LL;
      if ( v35 )
      {
        CoTaskMemFree(v35);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
      if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v36,
          &AudioSrv_IsFormatSupported_Task_Stop,
          v37,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v118);
      }
      if ( v14 )
      {
        CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
        operator delete(v14, (const struct std::nothrow_t *)0x38);
      }
      EtwEventActivityIdControl(4u, &ActivityId);
      return 1LL;
    }
    v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 120LL))(*(_QWORD *)&rclsid.Data1);
    v110 = 0LL;
    v118 = 0LL;
    *(_OWORD *)&hKey.vt = 0LL;
    v39 = DeriveAudioProcessingModeConfiguration(
            *(_DWORD *)(a4 + 48),
            *(_DWORD *)(a4 + 56),
            *(_DWORD *)(a4 + 128),
            v107,
            0,
            a3,
            eOffloadConnector,
            0LL,
            0,
            0,
            (__int64)Src,
            (struct _GUID *)&hKey,
            &v118,
            &v110,
            0LL,
            0LL);
    MixFormat = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3825LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v39);
      if ( *(_QWORD *)&rclsid.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 16LL))(*(_QWORD *)&rclsid.Data1);
      }
      v41 = pv;
      pv = 0LL;
      if ( v41 )
      {
        CoTaskMemFree(v41);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      goto LABEL_59;
    }
    v112 = 0LL;
    *(_QWORD *)&v110.Data1 = &v112;
    *(_QWORD *)v110.Data4 = 0LL;
    v111 = 1;
    MixFormat = DeriveOffloadConnectorFormatFromStreamFormat(
                  v107,
                  (struct tWAVEFORMATEX *)pv,
                  v40,
                  &v118,
                  phkResult,
                  *(_DWORD *)(a4 + 48),
                  (struct tWAVEFORMATEX **)v110.Data4);
    if ( v111 )
    {
      v42 = **(void ***)&v110.Data1;
      **(_QWORD **)&v110.Data1 = *(_QWORD *)v110.Data4;
      if ( v42 )
      {
        CoTaskMemFree(v42);
      }
    }
    if ( MixFormat < 0 )
    {
      v43 = v112;
      v112 = 0LL;
      if ( v43 )
      {
        CoTaskMemFree(v43);
      }
      if ( *(_QWORD *)&rclsid.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 16LL))(*(_QWORD *)&rclsid.Data1);
      }
      v44 = pv;
      pv = 0LL;
      if ( v44 )
      {
        CoTaskMemFree(v44);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      goto LABEL_59;
    }
    v45 = *(_DWORD *)(a4 + 52);
    v46 = *(unsigned int *)(a4 + 48);
    if ( (*(unsigned int (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v107[0] + 56LL))(v107[0]) )
    {
      v47 = dword_18018F3A0[v46];
    }
    else
    {
      v47 = dword_18018F340[v46];
    }
    v48 = *(_QWORD *)g_AudioResourceManager;
    v118 = *(struct _GUID *)&hKey.vt;
    if ( !(*(unsigned int (__fastcall **)(struct IAudioResourceManager *, CEndpointCharacteristics **, struct _GUID *, _QWORD, int))(v48 + 56))(
            g_AudioResourceManager,
            v107,
            &v118,
            v45,
            2 * (v47 + (v38 != 0 ? 0x10 : 0)) + 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3840LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x88890008LL);
      v49 = v112;
      v112 = 0LL;
      if ( v49 )
      {
        CoTaskMemFree(v49);
      }
      if ( *(_QWORD *)&rclsid.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rclsid.Data1 + 16LL))(*(_QWORD *)&rclsid.Data1);
      }
      v50 = pv;
      pv = 0LL;
      if ( v50 )
      {
        CoTaskMemFree(v50);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      goto LABEL_118;
    }
    v53 = v112;
    v112 = 0LL;
    if ( v53 )
    {
      CoTaskMemFree(v53);
    }
    v54 = *(LPOLESTR *)&rclsid.Data1;
    goto LABEL_289;
  }
  *(_OWORD *)&hKey.vt = 0LL;
  if ( !a3 )
  {
    v118 = 0LL;
    v110 = 0LL;
    v55 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v107[0] + 56LL))(v107[0]);
    v56 = DeriveAudioProcessingModeConfiguration(
            *(_DWORD *)(a4 + 48),
            *(_DWORD *)(a4 + 56),
            *(_DWORD *)(a4 + 128),
            v107,
            v55 == 1,
            0,
            v31,
            0LL,
            0,
            0,
            0LL,
            &v110,
            &v118,
            (struct _GUID *)&hKey,
            0LL,
            0LL);
    MixFormat = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3867LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v56);
      v57 = pv;
      pv = 0LL;
      if ( v57 )
      {
        CoTaskMemFree(v57);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
      goto LABEL_59;
    }
    if ( *(_DWORD *)(a4 + 68) )
    {
      lpsz = 0LL;
      *(_QWORD *)&rclsid.Data1 = &lpsz;
      *(_QWORD *)rclsid.Data4 = 0LL;
      v114 = 1;
      KSFormatFromWFXFormat = DeriveConnectorFormatFromStreamFormat(
                                v107,
                                *(_DWORD *)(a4 + 52),
                                (IAudioMediaType *)pv,
                                (struct _GUID *)&hKey,
                                &v118,
                                &v110,
                                1,
                                (struct tWAVEFORMATEX **)rclsid.Data4);
      if ( v114 )
      {
        v67 = **(void ***)&rclsid.Data1;
        **(_QWORD **)&rclsid.Data1 = *(_QWORD *)rclsid.Data4;
        if ( v67 )
        {
          CoTaskMemFree(v67);
        }
      }
      if ( KSFormatFromWFXFormat >= 0 )
      {
        v70 = lpsz;
        lpsz = 0LL;
        if ( v70 )
        {
          CoTaskMemFree(v70);
        }
        goto LABEL_291;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3900LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)KSFormatFromWFXFormat);
      v68 = lpsz;
      lpsz = 0LL;
      if ( v68 )
      {
        CoTaskMemFree(v68);
      }
      v69 = pv;
      pv = 0LL;
      if ( v69 )
      {
        CoTaskMemFree(v69);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
    }
    else
    {
      if ( *(_DWORD *)(a4 + 132) )
      {
        if ( *(_WORD *)pv == 0xFFFE )
        {
          if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)pv + 3)
            && *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 == *((_QWORD *)pv + 4)
            || *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 == *((_QWORD *)pv + 3)
            && *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 == *((_QWORD *)pv + 4) )
          {
            goto LABEL_291;
          }
LABEL_142:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3878LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)0x88890008LL);
          v58 = pv;
          pv = 0LL;
          if ( v58 )
          {
            CoTaskMemFree(v58);
          }
          if ( v25 )
          {
            ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
          }
          goto LABEL_118;
        }
        if ( ((*(_WORD *)pv - 1) & 0xFFFD) != 0 )
        {
          goto LABEL_142;
        }
LABEL_291:
        v118 = *(struct _GUID *)*((_QWORD *)v107[1] + 196);
        v98 = PublishApoTelemetry(*(CEndpointStoreCache **)&v115.Data1, &v118);
        if ( v98 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3967LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v98);
        }
        v99 = pv;
        pv = 0LL;
        if ( v99 )
        {
          CoTaskMemFree(v99);
        }
        if ( v25 )
        {
          ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
        }
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
        if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v100,
            &AudioSrv_IsFormatSupported_Task_Stop,
            v101,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v118);
        }
        if ( v14 )
        {
          CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
          operator delete(v14, (const struct std::nothrow_t *)0x38);
        }
        EtwEventActivityIdControl(4u, &ActivityId);
        return 0LL;
      }
      lpsz = 0LL;
      *(_QWORD *)&v110.Data1 = &lpsz;
      *(_QWORD *)v110.Data4 = 0LL;
      v111 = 1;
      v115 = *(struct _GUID *)&hKey.vt;
      MixFormat = EffectPack::GetMixFormat(
                    v107[1],
                    (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)*(_DWORD *)(a4 + 52),
                    &v115,
                    (struct tWAVEFORMATEX **)v110.Data4);
      if ( v111 )
      {
        v59 = **(void ***)&v110.Data1;
        **(_QWORD **)&v110.Data1 = *(_QWORD *)v110.Data4;
        if ( v59 )
        {
          CoTaskMemFree(v59);
        }
      }
      if ( MixFormat < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3884LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)MixFormat);
        v60 = lpsz;
        lpsz = 0LL;
        if ( v60 )
        {
          CoTaskMemFree(v60);
        }
        v61 = pv;
        pv = 0LL;
        if ( v61 )
        {
          CoTaskMemFree(v61);
        }
        if ( v25 )
        {
          ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
        }
        goto LABEL_59;
      }
      KSFormatFromWFXFormat = IsStreamFormatSupportedForMixFormat(
                                (struct EndpointCharacteristicsDescriptor *)v107,
                                &v118,
                                *(_DWORD *)(a4 + 52),
                                (const struct tWAVEFORMATEX *)lpsz,
                                (struct tWAVEFORMATEX *)pv,
                                a6);
      v63 = lpsz;
      lpsz = 0LL;
      if ( v63 )
      {
        CoTaskMemFree(v63);
      }
      v64 = pv;
      pv = 0LL;
      if ( v64 )
      {
        CoTaskMemFree(v64);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
    }
    goto LABEL_164;
  }
  v71 = 0;
  hKey.bstrblobVal.pData = 0LL;
  PropertyStoreProperty = CPolicyConfig::GetPropertyStoreProperty(v25, 0, &PKEY_Endpoint_AllowExclusive, &hKey);
  if ( PropertyStoreProperty >= 0 )
  {
    if ( hKey.vt )
    {
      LOBYTE(v71) = hKey.iVal == 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids,
      PropertyStoreProperty);
  }
  PropVariantClear(&hKey);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, v71);
  }
  v73 = v71 ^ 1;
  v74 = 0;
  memset(&hKey, 0, sizeof(hKey));
  v75 = CPolicyConfig::GetPropertyStoreProperty(v25, 0, &PKEY_Endpoint_AllowOffloading, &hKey);
  if ( v75 >= 0 )
  {
    if ( hKey.vt )
    {
      LOBYTE(v74) = hKey.iVal == 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, v75);
  }
  PropVariantClear(&hKey);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, v74);
  }
  if ( !v74 || (v76 = v73) != 0 )
  {
    v76 = v73;
    if ( g_PolicyManager )
    {
      v77 = *(_QWORD *)g_PolicyManager;
      lpsz = 0LL;
      v78 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, LPOLESTR *))(v77 + 32))(
              g_PolicyManager,
              *(_QWORD *)&v110.Data1,
              &lpsz);
      v79 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3913LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v78);
        if ( lpsz )
        {
          (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
        }
        v80 = pv;
        pv = 0LL;
        if ( v80 )
        {
          CoTaskMemFree(v80);
        }
        if ( v25 )
        {
          ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
        }
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
        if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v81,
            &AudioSrv_IsFormatSupported_Task_Stop,
            v82,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v118);
        }
        if ( v14 )
        {
          CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
          operator delete(v14, (const struct std::nothrow_t *)0x38);
        }
        EtwEventActivityIdControl(4u, &ActivityId);
        return v79;
      }
      v76 = v73;
      if ( v73 )
      {
        v76 = (*(__int64 (__fastcall **)(LPOLESTR, _QWORD, __int64))(*(_QWORD *)lpsz + 144LL))(
                lpsz,
                *(unsigned int *)(a4 + 48),
                1LL);
      }
      if ( !v74 && (*(unsigned int (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 88LL))(lpsz) )
      {
        LOBYTE(v74) = AllowUseofOffloadResources(v107[0], (struct IAudioProcess *)lpsz, *(_DWORD *)(a4 + 48)) == 0;
      }
      if ( lpsz )
      {
        (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
      }
    }
  }
  v83 = pv;
  if ( v76 )
  {
    if ( IsSPDIFFormat((const struct tWAVEFORMATEX *)pv)
      && CEndpointCharacteristics::IsSPDIFEndpoint((RTL_SRWLOCK *)v107[0]) )
    {
      AcceptableSPDIFTypeForDevice = GetAcceptableSPDIFTypeForDevice(v25, (const struct tWAVEFORMATEX *)pv, 0LL, v74);
      KSFormatFromWFXFormat = AcceptableSPDIFTypeForDevice;
      if ( AcceptableSPDIFTypeForDevice >= 0 )
      {
        goto LABEL_291;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3934LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)AcceptableSPDIFTypeForDevice);
      v87 = pv;
      pv = 0LL;
      if ( v87 )
      {
        CoTaskMemFree(v87);
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
      }
    }
    else
    {
      v88.lpVtbl = v25->lpVtbl;
      lpsz = 0LL;
      v89 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64, _QWORD, LPOLESTR *))v88.lpVtbl->Activate)(
              v25,
              &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
              23LL,
              0LL,
              &lpsz);
      KSFormatFromWFXFormat = v89;
      if ( v89 >= 0 )
      {
        *(_QWORD *)&rclsid.Data1 = 0LL;
        *(_QWORD *)&v110.Data1 = &rclsid;
        *(_QWORD *)v110.Data4 = 0LL;
        v111 = 1;
        KSFormatFromWFXFormat = CreateKSFormatFromWFXFormat(
                                  (const struct tWAVEFORMATEX *)pv,
                                  (struct KSDATAFORMAT_WAVEFORMATEX **)v110.Data4);
        if ( v111 )
        {
          v91 = **(void ***)&v110.Data1;
          **(_QWORD **)&v110.Data1 = *(_QWORD *)v110.Data4;
          if ( v91 )
          {
            CoTaskMemFree(v91);
          }
        }
        if ( KSFormatFromWFXFormat >= 0 )
        {
          v94 = *(_QWORD *)lpsz;
          *(_QWORD *)&hKey.vt = 0LL;
          if ( (*(int (__fastcall **)(LPOLESTR, _QWORD, _QWORD, _QWORD, int, PROPVARIANT *))(v94 + 88))(
                 lpsz,
                 *(_QWORD *)&rclsid.Data1,
                 **(unsigned int **)&rclsid.Data1,
                 0LL,
                 v74,
                 &hKey) < 0 )
          {
            *(_QWORD *)&v110.Data1 = 0LL;
            if ( (int)CEndpointCharacteristics::TryGetCustomResourceManagerService(
                        v107[0],
                        &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
                        (void **)&v110) < 0
              || !*(_QWORD *)&v110.Data1 )
            {
              if ( *(_QWORD *)&v110.Data1 )
              {
                (*(void (**)(void))(**(_QWORD **)&v110.Data1 + 16LL))();
              }
              if ( *(_QWORD *)&hKey.vt )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&hKey.vt + 16LL))(*(_QWORD *)&hKey.vt);
              }
              v102 = *(void **)&rclsid.Data1;
              *(_QWORD *)&rclsid.Data1 = 0LL;
              if ( v102 )
              {
                CoTaskMemFree(v102);
              }
              if ( lpsz )
              {
                (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
              }
              v103 = pv;
              pv = 0LL;
              if ( v103 )
              {
                CoTaskMemFree(v103);
              }
              if ( v25 )
              {
                ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
              }
              goto LABEL_118;
            }
            if ( (*(int (__fastcall **)(_QWORD, CEndpointCharacteristics **, _QWORD, struct tWAVEFORMATEX *, _QWORD))(**(_QWORD **)&v110.Data1 + 112LL))(
                   *(_QWORD *)&v110.Data1,
                   v107,
                   (unsigned int)v112,
                   Src,
                   *(_QWORD *)&v118.Data1) < 0 )
            {
              if ( *(_QWORD *)&v110.Data1 )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v110.Data1 + 16LL))(*(_QWORD *)&v110.Data1);
              }
              if ( *(_QWORD *)&hKey.vt )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&hKey.vt + 16LL))(*(_QWORD *)&hKey.vt);
              }
              v95 = *(void **)&rclsid.Data1;
              *(_QWORD *)&rclsid.Data1 = 0LL;
              if ( v95 )
              {
                CoTaskMemFree(v95);
              }
              if ( lpsz )
              {
                (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
              }
              v96 = pv;
              pv = 0LL;
              if ( v96 )
              {
                CoTaskMemFree(v96);
              }
              if ( v25 )
              {
                ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
              }
              goto LABEL_118;
            }
            if ( *(_QWORD *)&v110.Data1 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v110.Data1 + 16LL))(*(_QWORD *)&v110.Data1);
            }
          }
          if ( *(_QWORD *)&hKey.vt )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&hKey.vt + 16LL))(*(_QWORD *)&hKey.vt);
          }
          v97 = *(void **)&rclsid.Data1;
          *(_QWORD *)&rclsid.Data1 = 0LL;
          if ( v97 )
          {
            CoTaskMemFree(v97);
          }
          v54 = lpsz;
LABEL_289:
          if ( v54 )
          {
            (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)v54 + 16LL))(v54);
          }
          goto LABEL_291;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3943LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)KSFormatFromWFXFormat);
        v92 = *(void **)&rclsid.Data1;
        *(_QWORD *)&rclsid.Data1 = 0LL;
        if ( v92 )
        {
          CoTaskMemFree(v92);
        }
        if ( lpsz )
        {
          (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
        }
        v93 = pv;
        pv = 0LL;
        if ( v93 )
        {
          CoTaskMemFree(v93);
        }
        if ( v25 )
        {
          ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3940LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v89);
        if ( lpsz )
        {
          (*(void (__fastcall **)(LPOLESTR))(*(_QWORD *)lpsz + 16LL))(lpsz);
        }
        v90 = pv;
        pv = 0LL;
        if ( v90 )
        {
          CoTaskMemFree(v90);
        }
        if ( v25 )
        {
          ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
        }
      }
    }
LABEL_164:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v65,
        &AudioSrv_IsFormatSupported_Task_Stop,
        v66,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v118);
    }
    if ( v14 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
      operator delete(v14, (const struct std::nothrow_t *)0x38);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    return (unsigned int)KSFormatFromWFXFormat;
  }
  pv = 0LL;
  if ( v83 )
  {
    CoTaskMemFree(v83);
  }
  if ( v25 )
  {
    ((void (__fastcall *)(struct IMMDevice *))v25->lpVtbl->Release)(v25);
  }
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v107);
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v84,
      &AudioSrv_IsFormatSupported_Task_Stop,
      v85,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v118);
  }
  if ( v14 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v14);
    operator delete(v14, (const struct std::nothrow_t *)0x38);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 2290679822LL;
}
