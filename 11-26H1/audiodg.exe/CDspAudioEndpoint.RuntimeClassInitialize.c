/*
 * XREFs of ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspAudioEndpoint@@UIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callees:
 *     ??$ActivateAudioDgDriverObject@UAudioDg_Command_DspAudioInputEndpointInitialize_Driver@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUAudioDg_Command_DspAudioInputEndpointInitialize_Driver@@@Z
 *     ??$ActivateAudioDgDriverObject@UAudioDg_Command_DspAudioOutputEndpointInitialize_Driver@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUAudioDg_Command_DspAudioOutputEndpointInitialize_Driver@@@Z
 *     ??$MakeAndInitialize@VCDspAudioEngineAudioInputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioInputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 *     ??$MakeAndInitialize@VCDspAudioEngineAudioOutputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioOutputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$default_delete@G@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UKSPIN_CONNECT@@U?$default_delete@UKSPIN_CONNECT@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?GetPathToKsFilter@@YAXPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAGPEAI@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CDspAudioEndpoint::RuntimeClassInitialize(
        CDspAudioEndpoint *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        struct tWAVEFORMATEX *Src,
        __int64 a8)
{
  struct tWAVEFORMATEX *v9; // r14
  const unsigned __int16 *v10; // rdi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  HANDLE FileW; // rbx
  int cbSize; // esi
  GUID *v17; // r13
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r15d
  unsigned int v21; // r15d
  _WORD *v22; // rsi
  __int64 *v23; // rdi
  NTSTATUS v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  CDspAudioEngineAudioOutputEndpoint *v28; // r8
  int v29; // eax
  CDspAudioEngineAudioInputEndpoint *v30; // r8
  int v31; // eax
  struct IMMDevice *v33; // [rsp+60h] [rbp-A0h] BYREF
  CDspAudioEngineAudioOutputEndpoint *v34; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpFileName; // [rsp+70h] [rbp-90h] BYREF
  GUID *v36; // [rsp+78h] [rbp-88h] BYREF
  void *v37; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v38[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v39; // [rsp+90h] [rbp-70h] BYREF
  int v40; // [rsp+94h] [rbp-6Ch] BYREF
  size_t Size; // [rsp+98h] [rbp-68h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-60h] BYREF
  struct IAudioDgDriver *v43; // [rsp+A8h] [rbp-58h]
  const struct _tlgProvider_t *v44; // [rsp+B0h] [rbp-50h]
  struct tWAVEFORMATEX *v45; // [rsp+B8h] [rbp-48h] BYREF
  struct IDspAudioEngine *v46; // [rsp+C0h] [rbp-40h] BYREF
  const struct _tlgProvider_t *v47; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v48[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v49; // [rsp+D4h] [rbp-2Ch]
  _WORD *v50; // [rsp+D8h] [rbp-28h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp+10h] BYREF
  __int128 v53; // [rsp+120h] [rbp+20h] BYREF
  __int64 v54; // [rsp+130h] [rbp+30h]
  int v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+13Ch] [rbp+3Ch]
  __int128 v57; // [rsp+140h] [rbp+40h] BYREF
  __int128 v58; // [rsp+150h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+60h]
  __int128 v60; // [rsp+168h] [rbp+68h]
  __int128 v61; // [rsp+178h] [rbp+78h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  __int64 v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h] BYREF
  __int64 v65; // [rsp+1A0h] [rbp+A0h]
  _BYTE v66[72]; // [rsp+1A8h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v43 = a3;
  v44 = a2;
  v9 = Src;
  v47 = a2;
  v46 = a4;
  v10 = a6;
  v45 = Src;
  v40 = 2;
  ppv = 0LL;
  v11 = CoCreateInstance(
          &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
          0LL,
          0x17u,
          &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
          &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      227LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v11);
LABEL_51:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
    return v12;
  }
  v33 = 0LL;
  v13 = *(_QWORD *)ppv;
  v33 = 0LL;
  v14 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, struct IMMDevice **))(v13 + 40))(ppv, v10, &v33);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      230LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v14);
LABEL_50:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
    goto LABEL_51;
  }
  lpFileName = 0LL;
  v39 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpFileName,
    0LL);
  GetPathToKsFilter(v33, v9, (unsigned __int16 **)&lpFileName, &v39);
  if ( !lpFileName )
  {
    v12 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      235LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)0x80070490LL);
LABEL_49:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpFileName);
    goto LABEL_50;
  }
  FileW = CreateFileW(lpFileName, 0xC0000000, 0, 0LL, 3u, 0x40000080u, 0LL);
  v37 = FileW;
  cbSize = v9->cbSize;
  Size = (unsigned int)(cbSize + 82) + 72LL;
  v17 = (GUID *)operator new[](Size);
  v36 = v17;
  memset_0(v17, 0, (unsigned int)(cbSize + 82) + 72LL);
  *v17 = GUID_1a8766a0_62ce_11cf_a5d6_28db04c10000;
  *(_QWORD *)&v17[1].Data1 = 1LL;
  *(GUID *)((char *)v17 + 24) = GUID_4747b320_62ce_11cf_a5d6_28db04c10000;
  *(_QWORD *)v17[2].Data4 = 0LL;
  v17[3].Data1 = v39;
  *(_QWORD *)v17[3].Data4 = 0LL;
  v17[4].Data1 = 0x40000000;
  *(_DWORD *)&v17[4].Data2 = 0x40000000;
  *(_QWORD *)v17[4].Data4 = (unsigned int)(cbSize + 82);
  *(_DWORD *)&v17[5].Data2 = 0;
  *(GUID *)((char *)v17 + 88) = GUID_73647561_0000_0010_8000_00aa00389b71;
  *(GUID *)((char *)v17 + 120) = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
  memcpy_0(v17[8].Data4, v9, v9->cbSize + 18LL);
  if ( v9->wFormatTag == 0xFFFE )
  {
    *(GUID *)((char *)v17 + 104) = *(GUID *)((char *)&v9[1].nSamplesPerSec + 2);
  }
  else
  {
    *(GUID *)((char *)v17 + 104) = GUID_00000000_0000_0010_8000_00aa00389b71;
    *(_DWORD *)v17[6].Data4 = v9->wFormatTag;
  }
  v38[0] = 0;
  if ( (int)ULongLongToULong(0x4CuLL, v38) < 0 )
  {
    v18 = 299LL;
LABEL_47:
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)0x80070057LL);
    goto LABEL_48;
  }
  v19 = v38[0] + 2;
  if ( v38[0] >= 0xFFFFFFFE )
  {
    v18 = 300LL;
    goto LABEL_47;
  }
  if ( cbSize + 154 + v19 < cbSize + 154 )
  {
    v18 = 301LL;
    goto LABEL_47;
  }
  v38[0] = cbSize + 154 + v19;
  v20 = cbSize + v19 + 155;
  if ( !v20 )
  {
    v18 = 306LL;
    goto LABEL_47;
  }
  v21 = v20 & 0xFFFFFFFE;
  if ( v21 > 0xFFFF )
  {
    v18 = 319LL;
    goto LABEL_47;
  }
  v22 = operator new[](v21);
  *(_QWORD *)v38 = v22;
  memset_0(v22, 0, v21);
  _o_wcscpy_s((__int64)v22, v21, (__int64)L"{146F1A80-4791-11D0-A5D6-28DB04C10000}");
  v22[38] = 92;
  memcpy_0(v22 + 39, v17, Size);
  v49 = 0;
  v50 = v22;
  v48[0] = v21;
  v48[1] = v21;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = FileW;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  v23 = (__int64 *)((char *)this + 64);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 8,
    0LL);
  v24 = NtCreateFile(
          (PHANDLE)this + 8,
          0xC0000000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          0,
          FILE_OPEN,
          0,
          0LL,
          0);
  if ( v24 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x16C,
            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
            (const char *)(unsigned int)v24);
LABEL_19:
    std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>((void **)v38);
LABEL_48:
    std::unique_ptr<KSPIN_CONNECT>::~unique_ptr<KSPIN_CONNECT>((void **)&v36);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v37);
    goto LABEL_49;
  }
  v34 = 0LL;
  v25 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, CDspAudioEngineAudioOutputEndpoint **))v33->lpVtbl->QueryInterface)(
          v33,
          &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
          &v34);
  v12 = v25;
  if ( v25 < 0 )
  {
    v26 = 367LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v25);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
    goto LABEL_19;
  }
  v25 = (*(__int64 (__fastcall **)(CDspAudioEngineAudioOutputEndpoint *, int *))(*(_QWORD *)v34 + 24LL))(v34, &v40);
  v12 = v25;
  if ( v25 < 0 )
  {
    v26 = 368LL;
    goto LABEL_22;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
  std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>((void **)v38);
  std::unique_ptr<KSPIN_CONNECT>::~unique_ptr<KSPIN_CONNECT>((void **)&v36);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v37);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpFileName);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppv);
  if ( v40 )
  {
    if ( v40 != 1 )
    {
      return 0LL;
    }
    v53 = 0LL;
    v54 = 0LL;
    v56 = 0;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    memset_0(v66, 0, 0x40uLL);
    v55 = 5;
    LODWORD(v53) = 3;
    LODWORD(v54) = 200;
    if ( v9->cbSize > 0x36u )
    {
      v27 = 391LL;
      goto LABEL_28;
    }
    memcpy_0(&v57, v9, v9->cbSize + 18LL);
    v62 = *v23;
    v63 = a8;
    v12 = CDspObjectBase::ActivateAudioDgDriverObject<AudioDg_Command_DspAudioInputEndpointInitialize_Driver>(
            this,
            (__int64)v44,
            (__int64)v43,
            (__int64)&v53);
    if ( (v12 & 0x80000000) != 0 )
    {
      v27 = 395LL;
      goto LABEL_29;
    }
    Size = (size_t)&v64;
    v34 = 0LL;
    v31 = Microsoft::WRL::Details::MakeAndInitialize<CDspAudioEngineAudioInputEndpoint,CDspAudioEngineAudioInputEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,AUDIO_ENDPOINT_PROPERTIES *,tWAVEFORMATEX * &,__int64 &>(
            &v34,
            &v47,
            v30,
            &v46,
            &a5,
            (struct AUDIO_ENDPOINT_PROPERTIES **)&Size,
            &v45,
            &a8);
    v12 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        398LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v34);
      return v12;
    }
LABEL_42:
    wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)this + 9, (__int64)v34);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v34);
    return 0LL;
  }
  v53 = 0LL;
  v54 = 0LL;
  v56 = 0;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  memset_0(v66, 0, 0x40uLL);
  v55 = 4;
  LODWORD(v53) = 3;
  LODWORD(v54) = 200;
  if ( v9->cbSize <= 0x36u )
  {
    memcpy_0(&v57, v9, v9->cbSize + 18LL);
    v62 = *v23;
    v63 = a8;
    v12 = CDspObjectBase::ActivateAudioDgDriverObject<AudioDg_Command_DspAudioOutputEndpointInitialize_Driver>(
            this,
            (__int64)v44,
            (__int64)v43,
            (__int64)&v53);
    if ( (v12 & 0x80000000) != 0 )
    {
      v27 = 380LL;
      goto LABEL_29;
    }
    Size = (size_t)&v64;
    v34 = 0LL;
    v29 = Microsoft::WRL::Details::MakeAndInitialize<CDspAudioEngineAudioOutputEndpoint,CDspAudioEngineAudioOutputEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,AUDIO_ENDPOINT_PROPERTIES *,tWAVEFORMATEX * &,__int64 &>(
            &v34,
            &v47,
            v28,
            &v46,
            &a5,
            (struct AUDIO_ENDPOINT_PROPERTIES **)&Size,
            &v45,
            &a8);
    v12 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        383LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v34);
      return v12;
    }
    goto LABEL_42;
  }
  v27 = 376LL;
LABEL_28:
  v12 = -2147024774;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
    (const char *)v12);
  return v12;
}
