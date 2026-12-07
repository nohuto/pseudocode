/*
 * XREFs of ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVADServer@@V1@PEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Details@WRL@Microsoft@@YAJPEAPEAVCVADServer@@$$QEAPEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$AsWeak@VCVADServer@@@WRL@Microsoft@@YAJPEAVCVADServer@@PEAVWeakRef@01@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddHead@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCVADServer@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?IsExclusiveModeDisabled@@YAHPEBG@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CVADServer::RuntimeClassInitialize(
        CVADServer *this,
        struct IAudioProcess *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const struct tWAVEFORMATEX *Src,
        const struct _GUID *a7,
        IID *a8,
        unsigned __int16 **a9,
        struct IProcessSubmixProxy *a10)
{
  _RTL_CRITICAL_SECTION *v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int EndpointCharacteristicsDescriptor; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  IID *v22; // rsi
  unsigned int v23; // eax
  LPVOID v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  const struct tWAVEFORMATEX *v27; // rsi
  __int64 v28; // rdx
  const struct _tagpropertykey *v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rbx
  struct IProcessSubmixProxy *v34; // rcx
  __int64 *v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  struct _GUID v40; // [rsp+30h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v41; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 ***v42; // [rsp+48h] [rbp-38h] BYREF
  __int64 v43; // [rsp+50h] [rbp-30h] BYREF
  char v44; // [rsp+58h] [rbp-28h]
  struct CEndpointCharacteristics *v45[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v46; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 *v48; // [rsp+B0h] [rbp+30h] BYREF

  *a9 = 0LL;
  v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v41 = v14;
  if ( *((_DWORD *)this + 40) )
  {
    v15 = -2004287486;
    v16 = 1403LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v15);
    goto LABEL_48;
  }
  if ( a4 > 1 )
  {
    v15 = -2147024809;
    v16 = 1406LL;
    goto LABEL_5;
  }
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a3,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v45);
  v15 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v20 = 1409LL;
LABEL_8:
    v21 = (unsigned int)EndpointCharacteristicsDescriptor;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v21);
LABEL_10:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v45);
    goto LABEL_48;
  }
  if ( *((_DWORD *)this + 108) && !*((_BYTE *)v45[0] + 264) )
  {
    v15 = -2004287421;
    v21 = 2290679875LL;
    v20 = 1412LL;
    goto LABEL_9;
  }
  v42 = (unsigned __int16 ***)((char *)this + 192);
  v43 = 0LL;
  v44 = 1;
  v15 = _AllocString<CTCoAllocPolicy>(v19, v18, a3, &v43);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v42);
  if ( (v15 & 0x80000000) != 0 )
  {
    v21 = v15;
    v20 = 1414LL;
    goto LABEL_9;
  }
  *((_DWORD *)this + 10) = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
  v22 = a8;
  EndpointCharacteristicsDescriptor = ValidateVadServerSettings(a8);
  v15 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v20 = 1419LL;
    goto LABEL_8;
  }
  *((IID *)this + 16) = *v22;
  *((IID *)this + 17) = v22[1];
  *((IID *)this + 18) = v22[2];
  *((IID *)this + 19) = v22[3];
  *((IID *)this + 20) = v22[4];
  *((IID *)this + 21) = v22[5];
  *((IID *)this + 22) = v22[6];
  *((IID *)this + 23) = v22[7];
  *((IID *)this + 24) = v22[8];
  *((IID *)this + 25) = v22[9];
  *((IID *)this + 26) = v22[10];
  *((_QWORD *)this + 54) = *(_QWORD *)&v22[11].Data1;
  v23 = *((_DWORD *)this + 92);
  if ( v23 )
  {
    v24 = operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
    v25 = (void *)*((_QWORD *)this + 63);
    *((_QWORD *)this + 63) = v24;
    if ( v25 )
    {
      operator delete(v25, (const struct std::nothrow_t *)1);
    }
    v26 = (void *)*((_QWORD *)this + 63);
    if ( !v26 )
    {
      v15 = -2147024882;
      v21 = 2147942414LL;
      v20 = 1427LL;
      goto LABEL_9;
    }
    memcpy_0(v26, *((const void **)this + 47), *((unsigned int *)this + 92));
    *((_QWORD *)this + 47) = *((_QWORD *)this + 63);
  }
  v27 = Src;
  EndpointCharacteristicsDescriptor = ValidateWaveFormatEx(Src);
  v15 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v20 = 1437LL;
    goto LABEL_8;
  }
  if ( v27->nChannels > 2u && (v27->wFormatTag == 1 || v27->wFormatTag == 3) )
  {
    v15 = -2147024809;
    v21 = 2147942487LL;
    v20 = 1440LL;
    goto LABEL_9;
  }
  EndpointCharacteristicsDescriptor = CVADServer::InitializePolicy(this, a2, v45[0], a7, a5, a9);
  v15 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v20 = 1445LL;
    goto LABEL_8;
  }
  v42 = &a9;
  LOBYTE(v43) = 1;
  if ( a4 == 1
    && ((unsigned int)IsExclusiveModeDisabled(*((const unsigned __int16 **)this + 24), v28, v29)
     || !(*(unsigned int (__fastcall **)(struct IAudioProcess *, _QWORD, __int64))(*(_QWORD *)a2 + 144LL))(
           a2,
           a8[3].Data1,
           1LL)) )
  {
    v15 = -2004287474;
    v30 = 2290679822LL;
    v31 = 1454LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v30);
    operator delete(*a9);
    *a9 = 0LL;
    goto LABEL_10;
  }
  v32 = CloneWaveFormat(v27, (struct tWAVEFORMATEX **)this + 19);
  v15 = v32;
  if ( v32 < 0 )
  {
    v30 = (unsigned int)v32;
    v31 = 1460LL;
    goto LABEL_36;
  }
  *((_DWORD *)this + 60) = a4;
  v33 = *((_QWORD *)this + 62);
  v34 = a10;
  *((_QWORD *)this + 62) = a10;
  if ( v34 )
  {
    (*(void (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v34 + 8LL))(v34);
  }
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v48 = (__int64 *)((char *)this + 552);
  v35 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v48);
  v36 = Microsoft::WRL::AsWeak<CVADServer>((__int64)this, v35);
  v15 = v36;
  if ( v36 < 0 )
  {
    v30 = (unsigned int)v36;
    v31 = 1474LL;
    goto LABEL_36;
  }
  EnterCriticalSection(&g_csVadList);
  *(_QWORD *)&v40.Data1 = &g_csVadList;
  v48 = (__int64 *)this;
  ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::AddHead(v37, (__int64 *)&v48);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v40);
  LOBYTE(v43) = 0;
  *((_DWORD *)this + 40) = 1;
  v40 = *(struct _GUID *)*((_QWORD *)v45[1] + 196);
  v38 = PublishApoTelemetry((RTL_SRWLOCK *)a3, &v40);
  if ( v38 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1483LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v38);
  }
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v45);
  v15 = 0;
LABEL_48:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v41);
  return v15;
}
