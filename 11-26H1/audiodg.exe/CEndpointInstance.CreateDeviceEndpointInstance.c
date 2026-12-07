/*
 * XREFs of ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDeviceProcessNode@CDeviceProcessNode@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??$MakeAndInitialize@VAudioDeviceModulesManager@Devices@Media@Windows@@UIAudioDeviceModulesManager@234@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@$$QEAPEAX@Z
 *     ??$MakeAndInitialize@VCAudioEndpoint_Dsp@@UIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@_J@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCEndpointInstance@@QEAAPEAXI@Z
 *     ?AEWMILOG_ENDPOINT_ACTIVATION@@YAXKPEAXEEKKKKKKKKKKKKK@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zq_EtwEventWriteTransfer
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CEndpointInstance::CreateDeviceEndpointInstance(
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a1,
        struct IUnknown *a2,
        struct CEndpointInstance **a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned int *v27; // rsi
  int v28; // eax
  __int64 v29; // rcx
  void *v30; // rax
  _DWORD *v31; // rbx
  __int64 v32; // rdx
  int v33; // eax
  void *v34; // rax
  __int64 v35; // r9
  __int64 (__fastcall **v36)(_QWORD, _QWORD, _QWORD); // rax
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 (__fastcall **v40)(_QWORD, _QWORD, _QWORD); // rax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  _DWORD *v50; // rax
  CEndpointInstance *v51; // rsi
  __int64 v52; // rdi
  __int64 (__fastcall *v53)(__int64, _DWORD **); // rbx
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v59; // [rsp+90h] [rbp-80h] BYREF
  __int64 v60; // [rsp+98h] [rbp-78h] BYREF
  struct IAudioEndpointRT *v61; // [rsp+A0h] [rbp-70h] BYREF
  _DWORD *v62; // [rsp+A8h] [rbp-68h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp-58h] BYREF
  _DWORD *v65; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-48h] BYREF
  int v67[2]; // [rsp+D0h] [rbp-40h] BYREF
  int v68[2]; // [rsp+D8h] [rbp-38h] BYREF
  int v69; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v70; // [rsp+E8h] [rbp-28h] BYREF
  char v71; // [rsp+F1h] [rbp-1Fh]
  __int128 v72; // [rsp+F8h] [rbp-18h] BYREF
  _DWORD *v73; // [rsp+108h] [rbp-8h]
  LARGE_INTEGER PerformanceCount; // [rsp+110h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v75; // [rsp+200h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+148h]

  v6 = AudioDgTelemetryProvider::Provider((__int64)a1);
  CPerfTracker::CPerfTracker(&PerformanceCount, v6, "EndpointInstance_CreateDeviceEndpointInstance", 0LL);
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zq_EtwEventWriteTransfer(v8, v7, *((const wchar_t **)a1 + 7), *((_DWORD *)a1 + 25));
  }
  v71 = 1;
  v59 = 0LL;
  v61 = 0LL;
  if ( !a2 )
  {
    v60 = 0LL;
    if ( *((_DWORD *)a1 + 25) == 1 )
    {
      v14 = *((_QWORD *)a1 + 8);
      if ( !v14 )
      {
        v13 = -2147024809;
        v15 = 2147942487LL;
        v16 = 88LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)v15);
LABEL_11:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v60);
        goto LABEL_12;
      }
      v59 = *((_QWORD *)a1 + 8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v60 = 0LL;
      v19 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v59)(
              v59,
              &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
              &v60);
      v13 = v19;
      if ( v19 < 0 )
      {
        v15 = (unsigned int)v19;
        v16 = 94LL;
        goto LABEL_10;
      }
      wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v61);
      v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAudioEndpointRT **))v59)(
              v59,
              &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d,
              &v61);
      v13 = v20;
      if ( v20 < 0 )
      {
        v15 = (unsigned int)v20;
        v16 = 97LL;
        goto LABEL_10;
      }
LABEL_64:
      v69 = 0;
      v47 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v60 + 40LL))(v60, &v69);
      v13 = v47;
      if ( v47 >= 0 )
      {
        if ( v69
          && (v48 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 48LL))(v59, 0x40000LL),
              v13 = v48,
              v48 < 0) )
        {
          v15 = (unsigned int)v48;
          v16 = 211LL;
        }
        else
        {
          v49 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v60 + 24LL))(
                  v60,
                  *((_QWORD *)a1 + 4),
                  *((unsigned int *)a1 + 12));
          v13 = v49;
          if ( v49 >= 0 )
          {
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v60);
            goto LABEL_72;
          }
          v15 = (unsigned int)v49;
          v16 = 218LL;
        }
      }
      else
      {
        v15 = (unsigned int)v47;
        v16 = 205LL;
      }
      goto LABEL_10;
    }
    ppv = 0LL;
    v21 = CoCreateInstance(
            &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
            0LL,
            0x17u,
            &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
            &ppv);
    v13 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        103LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v21);
LABEL_20:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
      goto LABEL_11;
    }
    v63 = 0LL;
    v22 = *(_QWORD *)ppv;
    v63 = 0LL;
    v23 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(v22 + 40))(ppv, *((_QWORD *)a1 + 7), &v63);
    v13 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v23);
LABEL_23:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v63);
      goto LABEL_20;
    }
    v66 = 0LL;
    v24 = (**v63)(v63, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564, &v66);
    v13 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 110LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)v25);
LABEL_27:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v66);
      goto LABEL_23;
    }
    if ( !v66 )
    {
      v13 = -2147024809;
      v25 = 2147942487LL;
      v26 = 111LL;
      goto LABEL_26;
    }
    v27 = (unsigned int *)*((_QWORD *)a1 + 1);
    v72 = 0LL;
    v73 = 0LL;
    LOWORD(v72) = 65;
    v62 = 0LL;
    v65 = 0LL;
    v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 48LL))(v66);
    v29 = *((unsigned __int16 *)v27 + 8);
    if ( v28 )
    {
      v34 = CoTaskMemAlloc(v29 + 32);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v62,
        v34);
      v31 = v62;
      if ( !v62 )
      {
        v32 = 141LL;
        goto LABEL_36;
      }
      *v62 = *((unsigned __int16 *)v27 + 8) + 32;
      v31[1] = GetSessionIdFromEndpointId(*((_QWORD *)a1 + 7));
      v31[2] = *((_DWORD *)a1 + 25);
      memcpy_0(v31 + 3, v27, *((unsigned __int16 *)v27 + 8) + 18LL);
      v33 = *((unsigned __int16 *)v27 + 8) + 32;
    }
    else
    {
      v30 = CoTaskMemAlloc(v29 + 64);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v65,
        v30);
      v31 = v65;
      if ( !v65 )
      {
        v32 = 126LL;
LABEL_36:
        v13 = -2147024882;
        v35 = 2147942414LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)v35);
LABEL_38:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v65,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v62,
          0LL);
        goto LABEL_27;
      }
      *v65 = *((unsigned __int16 *)v27 + 8) + 64;
      v31[1] = GetSessionIdFromEndpointId(*((_QWORD *)a1 + 7));
      v31[2] = *((_DWORD *)a1 + 25);
      *(_OWORD *)(v31 + 3) = *(_OWORD *)((char *)a1 + 104);
      *(_OWORD *)(v31 + 7) = *(_OWORD *)((char *)a1 + 148);
      memcpy_0(v31 + 11, v27, *((unsigned __int16 *)v27 + 8) + 18LL);
      v33 = *((unsigned __int16 *)v27 + 8) + 64;
    }
    v73 = v31;
    DWORD2(v72) = v33;
    if ( !*((_DWORD *)a1 + 18) )
    {
      *(_QWORD *)v67 = 0LL;
      v36 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v63;
      *(_QWORD *)v67 = 0LL;
      v37 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *, __int64, __int128 *, int *))v36[3])(
              v63,
              &GUID_8fa906e4_c31c_4e31_932e_19a66385e9aa,
              1LL,
              &v72,
              v67);
      v13 = v37;
      if ( v37 < 0 )
      {
        v38 = 162LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v38,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v37);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v67);
        goto LABEL_38;
      }
      v39 = v60;
      v60 = 0LL;
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v37 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v67)(
              *(_QWORD *)v67,
              &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
              &v60);
      v13 = v37;
      if ( v37 < 0 )
      {
        v38 = 164LL;
        goto LABEL_43;
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v67);
LABEL_57:
      AEWMILOG_ENDPOINT_ACTIVATION(
        *((_DWORD *)a1 + 20) != 0,
        0LL,
        *((unsigned __int16 *)v27 + 7),
        *(unsigned __int16 *)v27,
        *((_DWORD *)a1 + 34),
        *((_DWORD *)a1 + 25),
        *((_DWORD *)a1 + 18),
        *((_DWORD *)a1 + 35),
        *(unsigned __int16 *)v27,
        v27[1],
        *((unsigned __int16 *)v27 + 7),
        *((unsigned __int16 *)v27 + 1),
        *((_DWORD *)a1 + 8),
        *((_DWORD *)a1 + 19),
        *((_DWORD *)a1 + 20) != 0,
        *((_DWORD *)a1 + 24),
        0);
      wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v61);
      v44 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAudioEndpointRT **))v60)(
              v60,
              &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d,
              &v61);
      v13 = v44;
      if ( v44 >= 0 )
      {
        v45 = v59;
        v59 = 0LL;
        if ( v45 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        v46 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 *))v61->lpVtbl->QueryInterface)(
                v61,
                &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
                &v59);
        v13 = v46;
        if ( v46 >= 0 )
        {
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v65,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v62,
            0LL);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v66);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v63);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
          goto LABEL_64;
        }
        v35 = (unsigned int)v46;
        v32 = 200LL;
      }
      else
      {
        v35 = (unsigned int)v44;
        v32 = 197LL;
      }
      goto LABEL_37;
    }
    *(_QWORD *)v68 = 0LL;
    v40 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v63;
    *(_QWORD *)v68 = 0LL;
    v41 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *, __int64, __int128 *, int *))v40[3])(
            v63,
            &GUID_8026ab61_92b2_43c1_a1df_5c37ebd08d82,
            1LL,
            &v72,
            v68);
    v13 = v41;
    if ( v41 >= 0 )
    {
      v43 = v60;
      v60 = 0LL;
      if ( v43 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v41 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v68)(
              *(_QWORD *)v68,
              &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
              &v60);
      v13 = v41;
      if ( v41 >= 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v68);
        goto LABEL_57;
      }
      v42 = 177LL;
    }
    else
    {
      v42 = 175LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v41);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v68);
    goto LABEL_38;
  }
  v9 = *((_QWORD *)a1 + 4);
  v10 = *((_QWORD *)a1 + 1);
  v11 = (_DWORD *)*((_QWORD *)a1 + 7);
  v59 = 0LL;
  *(_QWORD *)v68 = v9;
  *(_QWORD *)v67 = v10;
  v62 = v11;
  v65 = a2;
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CAudioEndpoint_Dsp,IAudioEndpoint,IUnknown * &,unsigned short const * &,tWAVEFORMATEX * &,__int64 &>(
          &v59,
          (struct IUnknown **)&v65,
          (const unsigned __int16 **)&v62,
          (struct tWAVEFORMATEX **)v67,
          (__int64 *)v68);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audioendpoint_dsp.cpp",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v13);
    goto LABEL_12;
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v61);
  (**(void (__fastcall ***)(__int64, GUID *, struct IAudioEndpointRT **))v59)(
    v59,
    &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d,
    &v61);
LABEL_72:
  v50 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v62 = v50;
  if ( v50 )
  {
    v51 = CEndpointInstance::CEndpointInstance((CEndpointInstance *)v50, (struct IUnknown *)v61, *((_QWORD *)a1 + 4));
  }
  else
  {
    v51 = 0LL;
  }
  v75.Ptr = (ULONGLONG)v51;
  if ( !v51 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      225LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  v70 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v59)(v59, &GUID_44b2c783_5fa3_4983_9d74_9207de1f9e63, &v70) >= 0 )
  {
    v62 = 0LL;
    v52 = v70;
    v53 = *(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)v70 + 64LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v62,
      0LL);
    v54 = v53(v52, &v62);
    v13 = v54;
    if ( v54 < 0 )
    {
      v55 = 235LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v55,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v54);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v62);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v70);
      CEndpointInstance::`scalar deleting destructor'(v51);
LABEL_12:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v59);
      if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v17, &CreateDeviceEndpointInstance_Task_Stop, v18, 1u, &v75);
      }
      goto LABEL_87;
    }
    v65 = v62;
    v54 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Media::Devices::AudioDeviceModulesManager,Windows::Media::Devices::IAudioDeviceModulesManager,void *>(
            (_QWORD *)v51 + 2,
            (void **)&v65);
    v13 = v54;
    if ( v54 < 0 )
    {
      v55 = 238LL;
      goto LABEL_80;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v62);
  }
  *a3 = v51;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v70);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v59);
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v56, &CreateDeviceEndpointInstance_Task_Stop, v57, 1u, &v75);
  }
  v13 = 0;
LABEL_87:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v13;
}
