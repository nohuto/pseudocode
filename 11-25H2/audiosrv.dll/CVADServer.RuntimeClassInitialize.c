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
 *     ?GetConnectorTypeForStream@@YA?AW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@HPEBUtWAVEFORMATEX@@PEAUIProcessSubmixProxy@@@Z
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
        enum _AUDCLNT_SHAREMODE a4,
        unsigned int a5,
        const struct tWAVEFORMATEX *Src,
        __m128i *a7,
        IID *a8,
        unsigned __int16 **a9,
        struct IProcessSubmixProxy *a10)
{
  _RTL_CRITICAL_SECTION *v14; // rbx
  int v16; // ebx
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
  const struct tWAVEFORMATEX *v27; // r14
  int v28; // r13d
  struct IProcessSubmixProxy *v29; // rsi
  __int64 v30; // rdx
  const struct _tagpropertykey *v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rbx
  __int64 *v36; // rax
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  struct _GUID v40; // [rsp+30h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v41; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 ***v42; // [rsp+48h] [rbp-38h] BYREF
  __int64 v43; // [rsp+50h] [rbp-30h] BYREF
  char v44; // [rsp+58h] [rbp-28h]
  struct CEndpointCharacteristics *v45[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v46; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 *v48; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 *v49; // [rsp+D0h] [rbp+50h]

  v49 = a3;
  *a9 = 0LL;
  v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v41 = v14;
  if ( !*((_DWORD *)this + 40) )
  {
    if ( (unsigned int)a4 > AUDCLNT_SHAREMODE_EXCLUSIVE )
    {
      v16 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1389LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x80070057LL);
LABEL_48:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v41);
      return (unsigned int)v16;
    }
    *(_OWORD *)v45 = 0LL;
    v46 = 0LL;
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a3,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v45);
    v16 = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor >= 0 )
    {
      if ( *((_DWORD *)this + 108) && !*((_BYTE *)v45[0] + 264) )
      {
        v16 = -2004287421;
        v21 = 2290679875LL;
        v20 = 1395LL;
        goto LABEL_10;
      }
      v42 = (unsigned __int16 ***)((char *)this + 192);
      v43 = 0LL;
      v44 = 1;
      v16 = _AllocString<CTCoAllocPolicy>(v19, v18, a3, &v43);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v42);
      if ( v16 < 0 )
      {
        v21 = (unsigned int)v16;
        v20 = 1397LL;
        goto LABEL_10;
      }
      *((_DWORD *)this + 10) = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
      v22 = a8;
      EndpointCharacteristicsDescriptor = ValidateVadServerSettings(a8);
      v16 = EndpointCharacteristicsDescriptor;
      if ( EndpointCharacteristicsDescriptor >= 0 )
      {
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
            v16 = -2147024882;
            v21 = 2147942414LL;
            v20 = 1410LL;
            goto LABEL_10;
          }
          memcpy_0(v26, *((const void **)this + 47), *((unsigned int *)this + 92));
          *((_QWORD *)this + 47) = *((_QWORD *)this + 63);
        }
        v27 = Src;
        EndpointCharacteristicsDescriptor = ValidateWaveFormatEx(Src);
        v16 = EndpointCharacteristicsDescriptor;
        if ( EndpointCharacteristicsDescriptor >= 0 )
        {
          if ( v27->nChannels > 2u && ((v27->wFormatTag - 1) & 0xFFFD) == 0 )
          {
            v16 = -2147024809;
            v21 = 2147942487LL;
            v20 = 1423LL;
            goto LABEL_10;
          }
          v28 = a5;
          EndpointCharacteristicsDescriptor = CVADServer::InitializePolicy(this, a2, v45[0], a7, a5, a9);
          v16 = EndpointCharacteristicsDescriptor;
          if ( EndpointCharacteristicsDescriptor >= 0 )
          {
            v42 = &a9;
            LOBYTE(v43) = 1;
            v29 = a10;
            *((_DWORD *)this + 138) = GetConnectorTypeForStream(v45, v28, a4, *((_DWORD *)this + 108), v27, a10);
            if ( a4 == AUDCLNT_SHAREMODE_EXCLUSIVE
              && ((unsigned int)IsExclusiveModeDisabled(*((const unsigned __int16 **)this + 24), v30, v31)
               || !(*(unsigned int (__fastcall **)(struct IAudioProcess *, _QWORD, __int64))(*(_QWORD *)a2 + 144LL))(
                     a2,
                     a8[3].Data1,
                     1LL)) )
            {
              v16 = -2004287474;
              v32 = 2290679822LL;
              v33 = 1447LL;
            }
            else
            {
              v34 = CloneWaveFormat(v27, (struct tWAVEFORMATEX **)this + 19);
              v16 = v34;
              if ( v34 >= 0 )
              {
                *((_DWORD *)this + 60) = a4;
                v35 = *((_QWORD *)this + 62);
                *((_QWORD *)this + 62) = v29;
                if ( v29 )
                {
                  (*(void (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v29 + 8LL))(v29);
                }
                if ( v35 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                }
                v48 = (__int64 *)((char *)this + 560);
                v36 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v48);
                v37 = Microsoft::WRL::AsWeak<CVADServer>((__int64)this, v36);
                v16 = v37;
                if ( v37 >= 0 )
                {
                  EnterCriticalSection(&g_csVadList);
                  *(_QWORD *)&v40.Data1 = &g_csVadList;
                  v48 = (__int64 *)this;
                  ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::AddHead(v38, (__int64 *)&v48);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v40);
                  LOBYTE(v43) = 0;
                  *((_DWORD *)this + 40) = 1;
                  v40 = *(struct _GUID *)*((_QWORD *)v45[1] + 196);
                  v39 = PublishApoTelemetry((CEndpointStoreCache *)v49, &v40);
                  if ( v39 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1476LL,
                      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                      (const char *)(unsigned int)v39);
                  }
                  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v45);
                  v16 = 0;
                  goto LABEL_48;
                }
                v32 = (unsigned int)v37;
                v33 = 1467LL;
              }
              else
              {
                v32 = (unsigned int)v34;
                v33 = 1453LL;
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v33,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)v32);
            operator delete(*a9);
            *a9 = 0LL;
            goto LABEL_11;
          }
          v20 = 1428LL;
        }
        else
        {
          v20 = 1420LL;
        }
      }
      else
      {
        v20 = 1402LL;
      }
    }
    else
    {
      v20 = 1392LL;
    }
    v21 = (unsigned int)EndpointCharacteristicsDescriptor;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v21);
LABEL_11:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v45);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1386LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)0x88890002LL);
  if ( v14 )
  {
    LeaveCriticalSection(v14);
  }
  return 2290679810LL;
}
