/*
 * XREFs of ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspCrossProcessAudioEndpointFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspCrossProcessAudioEndpointFactory@@@Z
 *     ??$MakeAndInitialize@VCSectionBasedCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@_J@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIIPEAI@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateCrossProcessServerEndpoint
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CEndpointInstance::CreateStreamEndpointInstance(
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a1,
        int a2,
        unsigned int a3,
        struct IUnknown *a4,
        struct SYSTEM_AUDIO_STREAM *a5,
        struct ICrossProcessMemory **a6,
        struct ICrossProcessEvent **a7,
        struct CEndpointInstance **a8)
{
  __int64 v11; // r13
  int v12; // esi
  _BOOL8 v13; // r14
  int v14; // ebx
  unsigned int v15; // r11d
  __int64 v16; // rdx
  unsigned int v17; // r10d
  __int64 v18; // r11
  __int64 v19; // rax
  HRESULT v20; // eax
  __int64 v21; // rdx
  GUID v22; // xmm6
  __int64 v23; // r9
  int v24; // eax
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  HRESULT v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  __int64 *v39; // rcx
  __int64 v40; // rdx
  int v41; // r9d
  int v42; // edi
  struct SYSTEM_AUDIO_STREAM *v43; // rax
  __int64 *v44; // rcx
  int v45; // eax
  __int64 v46; // rdx
  BOOL v47; // ebx
  int v48; // edi
  struct SYSTEM_AUDIO_STREAM *v49; // rax
  int v50; // eax
  __int64 v51; // rdx
  CEndpointInstance *v52; // rax
  struct CEndpointInstance *v53; // rax
  int pvData; // [rsp+30h] [rbp-D8h]
  int pvDataa; // [rsp+30h] [rbp-D8h]
  int pcbData; // [rsp+38h] [rbp-D0h]
  int pcbDataa; // [rsp+38h] [rbp-D0h]
  __int64 v59; // [rsp+48h] [rbp-C0h]
  LPVOID v60; // [rsp+88h] [rbp-80h] BYREF
  struct IAudioEndpointRT *v61; // [rsp+90h] [rbp-78h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v63; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v64[2]; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp-58h] BYREF
  const unsigned __int16 *v66[2]; // [rsp+B8h] [rbp-50h] BYREF
  GUID Buf1; // [rsp+C8h] [rbp-40h] BYREF
  CEndpointInstance *v68; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v69[6]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  __int64 v71; // [rsp+158h] [rbp+50h] BYREF

  v11 = *((_QWORD *)a1 + 16);
  v12 = *(_DWORD *)a1;
  v13 = *(_DWORD *)a1 != 0;
  LODWORD(v71) = 0;
  v14 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(
          a2,
          *(_DWORD *)(v11 + 8),
          *(unsigned __int16 *)(v11 + 12),
          (unsigned int *)&v71);
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v71 + a3 < (unsigned int)v71 )
    {
      v14 = -2147024362;
      v16 = 306LL;
      goto LABEL_3;
    }
    LODWORD(v71) = 0;
    v14 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(*((_QWORD *)a1 + 3), *(_DWORD *)(v11 + 8), v15, (unsigned int *)&v71);
    if ( v14 < 0 )
    {
      v16 = 310LL;
      goto LABEL_3;
    }
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      v19 = (unsigned int)v71;
    }
    else
    {
      v19 = (unsigned int)v71;
      if ( v17 > (unsigned int)v71 )
      {
        v19 = v17;
      }
    }
    LODWORD(v71) = 0;
    v14 = ULongLongToULong(v19 * v18, (unsigned int *)&v71);
    if ( v14 < 0 )
    {
      v16 = 319LL;
      goto LABEL_3;
    }
    v66[0] = *((const unsigned __int16 **)a1 + 2);
    ppv = 0LL;
    if ( (*((_DWORD *)a1 + 34) & 0x40000) != 0
      && (*((_QWORD *)a1 + 10) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
       || *((_QWORD *)a1 + 11) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
    {
      ppv = 0LL;
      v20 = CoCreateInstance((const IID *const)a1 + 5, 0LL, 0x17u, &GUID_c4e70434_407d_416b_94be_9717b79065fb, &ppv);
      v14 = v20;
      if ( v20 < 0 )
      {
        v21 = 328LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v20);
LABEL_101:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
        return (unsigned int)v14;
      }
      v20 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 24LL))(ppv, (char *)a1 + 96);
      v14 = v20;
      if ( v20 < 0 )
      {
        v21 = 329LL;
        goto LABEL_21;
      }
    }
    v61 = 0LL;
    if ( a4 )
    {
      if ( v12 )
      {
        v22 = GUID_1a5582a4_990a_409a_b299_4413d56ff865;
      }
      else
      {
        v22 = GUID_3fd3bade_0ea7_4684_80f8_ff3609fa59ac;
      }
    }
    else if ( v12 )
    {
      v22 = GUID_5bfd515e_4aba_4483_a1c5_6651b7110ab6;
    }
    else
    {
      v22 = GUID_9dba709c_b3e1_4013_95b7_5ed33a2e8561;
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v61);
    v69[0] = *((_OWORD *)a1 + 3);
    Buf1 = v22;
    v24 = CreateCrossProcessServerEndpoint(&Buf1, v69, *((_DWORD *)a1 + 78), v23, (__int64)&v61);
    v14 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        345LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v24);
LABEL_100:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
      goto LABEL_101;
    }
    v60 = 0LL;
    if ( a4 )
    {
      v63 = 0LL;
      FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspCrossProcessAudioEndpointFactory>(
                                          (__int64)a4,
                                          &v63);
      v14 = FactoryFromAudioPumpDspResource;
      if ( FactoryFromAudioPumpDspResource < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          353LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
LABEL_34:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v63);
LABEL_99:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v60);
        goto LABEL_100;
      }
      v62 = 0LL;
      v26 = *v63;
      if ( v12 )
      {
        v62 = 0LL;
        v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v26 + 32))(v63, &v62);
        v14 = v27;
        if ( v27 < 0 )
        {
          v28 = 362LL;
          goto LABEL_38;
        }
      }
      else
      {
        v62 = 0LL;
        v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v26 + 24))(v63, &v62);
        v14 = v27;
        if ( v27 < 0 )
        {
          v28 = 358LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
            (const char *)(unsigned int)v27);
LABEL_39:
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v62);
          goto LABEL_34;
        }
      }
      *(_QWORD *)&Buf1.Data1 = 0LL;
      v29 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, GUID *))v61->lpVtbl->QueryInterface)(
              v61,
              &GUID_cb9fb9a6_9421_4b4b_b277_583d4d482547,
              &Buf1);
      v14 = v29;
      if ( v29 < 0 )
      {
        v30 = 366LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v29);
LABEL_45:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&Buf1);
        goto LABEL_39;
      }
      v29 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&Buf1.Data1 + 24LL))(*(_QWORD *)&Buf1.Data1, v62);
      v14 = v29;
      if ( v29 < 0 )
      {
        v30 = 367LL;
        goto LABEL_44;
      }
      v60 = 0LL;
      v29 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, LPVOID *))v61->lpVtbl->QueryInterface)(
              v61,
              &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9,
              &v60);
      v14 = v29;
      if ( v29 < 0 )
      {
        v30 = 369LL;
        goto LABEL_44;
      }
      if ( *((_QWORD *)a1 + 8) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
        || *((_QWORD *)a1 + 9) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
      {
        v29 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v60 + 24LL))(v60, (char *)a1 + 96);
        v14 = v29;
        if ( v29 < 0 )
        {
          v30 = 373LL;
          goto LABEL_44;
        }
      }
      v66[0] = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, const unsigned __int16 **))v60)(
             v60,
             &GUID_fc48820a_f18b_41c6_83aa_e9fcee39e429,
             v66) >= 0 )
      {
        v31 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD))(*(_QWORD *)v66[0] + 40LL))(
                v66[0],
                *((unsigned int *)a1 + 3));
        v14 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            382LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
            (const char *)(unsigned int)v31);
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v66);
          goto LABEL_45;
        }
      }
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v66);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&Buf1);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v62);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v63);
    }
    else if ( *((_QWORD *)a1 + 8) == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
           && *((_QWORD *)a1 + 9) == *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
    {
      v60 = 0LL;
      v32 = Microsoft::WRL::Details::MakeAndInitialize<CSectionBasedCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
              (void ***)&v60,
              v66);
      v14 = v32;
      if ( v32 < 0 )
      {
        v33 = (unsigned int)v32;
        v34 = 397LL;
        goto LABEL_98;
      }
    }
    else
    {
      v60 = 0LL;
      v35 = CoCreateInstance((const IID *const)a1 + 4, 0LL, 0x17u, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &v60);
      v14 = v35;
      if ( v35 < 0 )
      {
        v33 = (unsigned int)v35;
        v34 = 391LL;
        goto LABEL_98;
      }
      v36 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v60 + 24LL))(v60, (char *)a1 + 96);
      v14 = v36;
      if ( v36 < 0 )
      {
        v33 = (unsigned int)v36;
        v34 = 392LL;
        goto LABEL_98;
      }
    }
    if ( v13 )
    {
      *(_QWORD *)v64 = 0LL;
      v37 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, DWORD *))v61->lpVtbl->QueryInterface)(
              v61,
              &GUID_497dee26_e484_456d_9349_60b89142d65e,
              v64);
      v14 = v37;
      if ( v37 < 0 )
      {
        v38 = 452LL;
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v38,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v37);
        v39 = (__int64 *)v64;
LABEL_71:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v39);
        goto LABEL_99;
      }
      v40 = *((_QWORD *)a1 + 31);
      if ( v40 || *((_QWORD *)a1 + 33) )
      {
        v41 = (int)((double)(int)*((_QWORD *)a1 + 32) * (double)*(int *)(v11 + 4) / 10000000.0 + 0.5);
      }
      else
      {
        v41 = 0;
      }
      v59 = *((_QWORD *)a1 + 33);
      pcbData = *((_DWORD *)a1 + 34);
      pvData = *((_DWORD *)a1 + 3);
      v42 = v71;
      v37 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, int, int, __int64, __int64, _DWORD, LPVOID, LPVOID, struct ICrossProcessMemory **, struct ICrossProcessEvent **))(**(_QWORD **)v64 + 24LL))(
              *(_QWORD *)v64,
              v11,
              (unsigned int)v71,
              a3,
              v41,
              pvData,
              pcbData,
              v40,
              v59,
              0,
              v60,
              ppv,
              a6,
              a7);
      v14 = v37;
      if ( v37 < 0 )
      {
        v38 = 474LL;
        goto LABEL_70;
      }
      v43 = a5;
      *(GUID *)a5 = GUID_f64a6da6_e8af_4b7b_bca8_847ae765d538;
      *((_DWORD *)v43 + 234) = 0;
      *((_DWORD *)v43 + 4) = v42;
      v44 = (__int64 *)v64;
      goto LABEL_87;
    }
    *(_QWORD *)&v69[0] = 0LL;
    v45 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, _OWORD *))v61->lpVtbl->QueryInterface)(
            v61,
            &GUID_497dee26_e484_456d_9349_60b89142d65e,
            v69);
    v14 = v45;
    if ( v45 >= 0 )
    {
      v47 = 0;
      if ( *((_DWORD *)a1 + 74) == 2 )
      {
        LODWORD(v68) = 0;
        v64[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"SuppressBridgeTargetGlitchLogging",
          0x18u,
          0LL,
          &v68,
          v64);
        v47 = (_DWORD)v68 != 0;
      }
      pcbDataa = *((_DWORD *)a1 + 34);
      pvDataa = *((_DWORD *)a1 + 3);
      v48 = v71;
      v45 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, int, int, _QWORD, _QWORD, BOOL, LPVOID, LPVOID, struct ICrossProcessMemory **, struct ICrossProcessEvent **))(**(_QWORD **)&v69[0] + 24LL))(
              *(_QWORD *)&v69[0],
              v11,
              (unsigned int)v71,
              a3,
              0,
              pvDataa,
              pcbDataa,
              0LL,
              0LL,
              v47,
              v60,
              ppv,
              a6,
              a7);
      v14 = v45;
      if ( v45 >= 0 )
      {
        v49 = a5;
        *(GUID *)a5 = GUID_cd773740_b187_4974_a1d5_e0ff91372277;
        *((_DWORD *)v49 + 234) = 0;
        *((_DWORD *)v49 + 4) = v48;
        v44 = (__int64 *)v69;
LABEL_87:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v44);
        if ( a4 )
        {
          v71 = 0LL;
          v50 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 *))v61->lpVtbl->QueryInterface)(
                  v61,
                  &GUID_cb9fb9a6_9421_4b4b_b277_583d4d482547,
                  &v71);
          v14 = v50;
          if ( v50 < 0 )
          {
            v51 = 492LL;
LABEL_90:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v51,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
              (const char *)(unsigned int)v50);
            wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v71);
            goto LABEL_99;
          }
          v50 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v71 + 32LL))(v71, a3);
          v14 = v50;
          if ( v50 < 0 )
          {
            v51 = 493LL;
            goto LABEL_90;
          }
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v71);
        }
        v52 = (CEndpointInstance *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
        v68 = v52;
        if ( v52 )
        {
          v53 = CEndpointInstance::CEndpointInstance(v52, (struct IUnknown *)v61, 0LL);
          if ( v53 )
          {
            *a8 = v53;
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v60);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
            v14 = 0;
            goto LABEL_101;
          }
        }
        v14 = -2147024882;
        v34 = 500LL;
        v33 = 2147942414LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)v33);
        goto LABEL_99;
      }
      v46 = 439LL;
    }
    else
    {
      v46 = 407LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v46,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v45);
    v39 = (__int64 *)v69;
    goto LABEL_71;
  }
  v16 = 305LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
    (const char *)(unsigned int)v14);
  return (unsigned int)v14;
}
