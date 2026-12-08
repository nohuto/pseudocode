/*
 * XREFs of ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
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
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSpatialCrossProcessServerEndpoint
 *     memset_0
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CEndpointInstance::CreateSpatialStreamEndpointInstance(
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a1,
        int a2,
        unsigned int a3,
        struct IUnknown *a4,
        struct SYSTEM_AUDIO_STREAM *a5,
        struct ICrossProcessMemory **a6,
        struct ICrossProcessEvent **a7,
        struct CEndpointInstance **a8)
{
  unsigned int v9; // edi
  unsigned __int16 *v11; // r14
  int v12; // ebx
  unsigned int v13; // r11d
  __int64 v14; // rdx
  unsigned int v15; // r10d
  int v16; // r15d
  unsigned int v17; // r14d
  HRESULT v18; // eax
  __int64 v19; // rdx
  LPVOID v20; // rdi
  __int64 (__fastcall *v21)(LPVOID, __int64 *); // rbx
  GUID v22; // xmm6
  __int64 v23; // r9
  int v24; // eax
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  LPVOID v30; // rcx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  unsigned __int16 *v36; // r15
  int v37; // eax
  __int64 v38; // rdx
  CEndpointInstance *v39; // rax
  CEndpointInstance *v40; // rax
  LPVOID v42; // [rsp+38h] [rbp-D0h] BYREF
  struct IAudioEndpointRT *v43; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v45; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v47; // [rsp+60h] [rbp-A8h] BYREF
  const unsigned __int16 *v48; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v50[2]; // [rsp+78h] [rbp-90h] BYREF
  GUID Buf1; // [rsp+88h] [rbp-80h] BYREF
  __int128 v52; // [rsp+98h] [rbp-70h] BYREF
  struct ICrossProcessMemory **v53; // [rsp+A8h] [rbp-60h]
  struct CEndpointInstance **v54; // [rsp+B0h] [rbp-58h]
  struct ICrossProcessEvent **v55; // [rsp+B8h] [rbp-50h]
  int v56; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v57; // [rsp+D0h] [rbp-38h]
  __int128 v58; // [rsp+E0h] [rbp-28h]
  __int128 v59; // [rsp+F0h] [rbp-18h]
  __int64 v60; // [rsp+100h] [rbp-8h]
  int v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  unsigned int v63[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v64; // [rsp+128h] [rbp+20h]
  LPVOID v65; // [rsp+130h] [rbp+28h]
  __int64 v66; // [rsp+138h] [rbp+30h]
  __int64 v67; // [rsp+140h] [rbp+38h]
  __int64 v68; // [rsp+148h] [rbp+40h]
  __int128 v69; // [rsp+150h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v9 = a3;
  LODWORD(v44) = a3;
  v53 = a6;
  v55 = a7;
  v54 = a8;
  v11 = (unsigned __int16 *)*((_QWORD *)a1 + 16);
  v47 = v11;
  LODWORD(v42) = 0;
  v12 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(a2, *((_DWORD *)v11 + 2), v11[6], (unsigned int *)&v42);
  if ( v12 >= 0 )
  {
    if ( v9 + (unsigned int)v42 < (unsigned int)v42 )
    {
      v12 = -2147024362;
      v14 = 566LL;
      goto LABEL_3;
    }
    LODWORD(v42) = 0;
    v12 = HNSTIME_BYTERATE_TO_FRAMES_DOUBLE_SAFE(*((_QWORD *)a1 + 3), *((_DWORD *)v11 + 2), v13, (unsigned int *)&v42);
    if ( v12 < 0 )
    {
      v14 = 570LL;
      goto LABEL_3;
    }
    v16 = *(_DWORD *)a1;
    v17 = (unsigned int)v42;
    if ( *((_DWORD *)a1 + 2) != 1 && v15 > (unsigned int)v42 )
    {
      v17 = v15;
    }
    v48 = (const unsigned __int16 *)*((_QWORD *)a1 + 2);
    v50[0] = 0LL;
    if ( *((_QWORD *)a1 + 10) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
      || *((_QWORD *)a1 + 11) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
    {
      ppv = 0LL;
      v18 = CoCreateInstance((const IID *const)a1 + 5, 0LL, 0x17u, &GUID_c4e70434_407d_416b_94be_9717b79065fb, &ppv);
      v12 = v18;
      if ( v18 < 0 )
      {
        v19 = 583LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v18);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
LABEL_85:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v50);
        return (unsigned int)v12;
      }
      v18 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 24LL))(ppv, (char *)a1 + 96);
      v12 = v18;
      if ( v18 < 0 )
      {
        v19 = 584LL;
        goto LABEL_19;
      }
      v20 = ppv;
      v21 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
      wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(v50);
      v18 = v21(v20, v50);
      v12 = v18;
      if ( v18 < 0 )
      {
        v19 = 585LL;
        goto LABEL_19;
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
      v9 = v44;
    }
    if ( v16 )
    {
      v12 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        588LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_85;
    }
    v43 = 0LL;
    if ( a4 )
    {
      v22 = GUID_89965474_473f_4fe5_a282_80ba8b851b45;
    }
    else
    {
      v22 = GUID_6b78656b_c0e1_4190_83ee_ef91c2908926;
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v43);
    v52 = *((_OWORD *)a1 + 3);
    Buf1 = v22;
    v24 = CreateSpatialCrossProcessServerEndpoint(&Buf1, &v52, *((_DWORD *)a1 + 78), v23, (__int64)&v43);
    v12 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        592LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)(unsigned int)v24);
LABEL_28:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
      goto LABEL_85;
    }
    v42 = 0LL;
    if ( a4 )
    {
      v45 = 0LL;
      FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspCrossProcessAudioEndpointFactory>(
                                          (__int64)a4,
                                          &v45);
      v12 = FactoryFromAudioPumpDspResource;
      if ( FactoryFromAudioPumpDspResource < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          599LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
LABEL_32:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v45);
LABEL_33:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v42);
        goto LABEL_28;
      }
      v44 = 0LL;
      v26 = *v45;
      v44 = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v26 + 40))(v45, &v44);
      v12 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          602LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v27);
LABEL_36:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v44);
        goto LABEL_32;
      }
      v46 = 0LL;
      v28 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 *))v43->lpVtbl->QueryInterface)(
              v43,
              &GUID_cb9fb9a6_9421_4b4b_b277_583d4d482547,
              &v46);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 605LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v28);
LABEL_40:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v46);
        goto LABEL_36;
      }
      v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 24LL))(v46, v44);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 606LL;
        goto LABEL_39;
      }
      v30 = v42;
      v42 = 0LL;
      if ( v30 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v28 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, LPVOID *))v43->lpVtbl->QueryInterface)(
              v43,
              &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9,
              &v42);
      v12 = v28;
      if ( v28 < 0 )
      {
        v29 = 608LL;
        goto LABEL_39;
      }
      if ( *((_QWORD *)a1 + 8) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
        || *((_QWORD *)a1 + 9) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
      {
        v28 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v42 + 24LL))(v42, (char *)a1 + 96);
        v12 = v28;
        if ( v28 < 0 )
        {
          v29 = 612LL;
          goto LABEL_39;
        }
      }
      v48 = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, const unsigned __int16 **))v42)(
             v42,
             &GUID_fc48820a_f18b_41c6_83aa_e9fcee39e429,
             &v48) >= 0 )
      {
        v31 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD))(*(_QWORD *)v48 + 40LL))(
                v48,
                *((unsigned int *)a1 + 3));
        v12 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            621LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
            (const char *)(unsigned int)v31);
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v48);
          goto LABEL_40;
        }
      }
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v48);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v46);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v44);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v45);
LABEL_55:
      *(_QWORD *)&Buf1.Data1 = 0LL;
      *(_QWORD *)&v52 = 0LL;
      v32 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int128 *))v43->lpVtbl->QueryInterface)(
              v43,
              &GUID_51a95308_7091_4c68_9bff_af559a414bea,
              &v52);
      v12 = v32;
      if ( v32 < 0 )
      {
        v33 = 646LL;
LABEL_57:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v33,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
          (const char *)(unsigned int)v32);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
LABEL_58:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&Buf1);
        goto LABEL_33;
      }
      memset_0(&v56, 0, 0x98uLL);
      v56 = 152;
      v57 = *((_OWORD *)a1 + 12);
      v58 = *((_OWORD *)a1 + 13);
      v59 = *((_OWORD *)a1 + 14);
      v60 = *((_QWORD *)a1 + 30);
      v61 = 0;
      v62 = *((_QWORD *)a1 + 4);
      v36 = v47;
      v32 = ULongLongToULong(v17 * (unsigned __int64)v47[6], v63);
      v12 = v32;
      if ( v32 < 0 )
      {
        v33 = 653LL;
        goto LABEL_57;
      }
      v63[1] = v9;
      v63[2] = *((_DWORD *)a1 + 3);
      v64 = v50[0];
      v66 = 0LL;
      v67 = *((_QWORD *)a1 + 16);
      v68 = *((_QWORD *)a1 + 14);
      v69 = *(_OWORD *)((char *)a1 + 172);
      v65 = v42;
      v32 = (*(__int64 (__fastcall **)(_QWORD, int *, struct ICrossProcessMemory **))(*(_QWORD *)v52 + 24LL))(
              v52,
              &v56,
              v53);
      v12 = v32;
      if ( v32 < 0 )
      {
        v33 = 663LL;
        goto LABEL_57;
      }
      *(GUID *)a5 = GUID_9371e7ff_df2d_4962_9585_40424d054550;
      *((_DWORD *)a5 + 234) = 0;
      *((_DWORD *)a5 + 4) = v17 * v36[6];
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
      if ( a4 )
      {
        v47 = 0LL;
        v37 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, unsigned __int16 **))v43->lpVtbl->QueryInterface)(
                v43,
                &GUID_cb9fb9a6_9421_4b4b_b277_583d4d482547,
                &v47);
        v12 = v37;
        if ( v37 < 0 )
        {
          v38 = 682LL;
LABEL_75:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v38,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
            (const char *)(unsigned int)v37);
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v47);
          goto LABEL_58;
        }
        v37 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v47 + 32LL))(v47, v9);
        v12 = v37;
        if ( v37 < 0 )
        {
          v38 = 683LL;
          goto LABEL_75;
        }
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v47);
      }
      v39 = (CEndpointInstance *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      v53 = (struct ICrossProcessMemory **)v39;
      if ( v39 )
      {
        v40 = CEndpointInstance::CEndpointInstance(v39, (struct IUnknown *)v43, 0LL);
      }
      else
      {
        v40 = 0LL;
      }
      if ( v40 )
      {
        v53 = 0LL;
        *v54 = v40;
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(v50, v55);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&Buf1);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v42);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
        v12 = 0;
        goto LABEL_85;
      }
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        690LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_58;
    }
    if ( *((_QWORD *)a1 + 8) == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
      && *((_QWORD *)a1 + 9) == *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
    {
      v42 = 0LL;
      v34 = Microsoft::WRL::Details::MakeAndInitialize<CSectionBasedCrossProcessMemoryManager,ICrossProcessMemoryManager,unsigned short const * &>(
              (void ***)&v42,
              &v48);
      v12 = v34;
      if ( v34 >= 0 )
      {
        goto LABEL_55;
      }
      v35 = 635LL;
    }
    else
    {
      v42 = 0LL;
      v34 = CoCreateInstance((const IID *const)a1 + 4, 0LL, 0x17u, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9, &v42);
      v12 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v42 + 24LL))(v42, (char *)a1 + 96);
        v12 = v34;
        if ( v34 >= 0 )
        {
          goto LABEL_55;
        }
        v35 = 630LL;
      }
      else
      {
        v35 = 629LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_33;
  }
  v14 = 565LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
