/*
 * XREFs of ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 * Callers:
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U2@U_tlgWrapperPtrSize@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@34AEBU_tlgWrapperPtrSize@@5@Z
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?Initialize_old@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEnabled@AudioSrvTelemetryProvider@@SA_NE_K@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?UIntToUShort@@YAJIPEAG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _freea
 *     _lambda_ebe2282181f4e2159926b1d117e17408_::operator()
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVolumeHardware::Initialize(
        CVolumeHardware *this,
        struct IMMDevice *a2,
        const unsigned __int16 *a3,
        struct IPartsList *a4)
{
  const unsigned __int16 *v4; // rdi
  struct IPartsList *v6; // r8
  const wchar_t *v7; // rsi
  int v8; // r15d
  size_t v9; // rcx
  __int64 v10; // rax
  void *v11; // rsp
  wchar_t *p_Memory; // r14
  wchar_t *v13; // rax
  unsigned int v14; // r12d
  _DWORD *v15; // rax
  __int64 v16; // rdi
  float *v17; // rax
  _DWORD *v18; // rcx
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edx
  __int64 v25; // [rsp+0h] [rbp-50h] BYREF
  int Memory; // [rsp+50h] [rbp+0h] BYREF
  int v27; // [rsp+54h] [rbp+4h] BYREF
  const unsigned __int16 *v28; // [rsp+58h] [rbp+8h] BYREF
  char *v29; // [rsp+60h] [rbp+10h] BYREF
  const wchar_t *v30; // [rsp+68h] [rbp+18h] BYREF
  CVolumeHardware *v31; // [rsp+70h] [rbp+20h] BYREF
  struct IMMDevice **v32; // [rsp+78h] [rbp+28h]
  char **v33; // [rsp+80h] [rbp+30h]
  const wchar_t *v34; // [rsp+88h] [rbp+38h] BYREF
  wchar_t *v35; // [rsp+90h] [rbp+40h] BYREF
  int v36; // [rsp+98h] [rbp+48h]
  struct IMMDevice *v37; // [rsp+E8h] [rbp+98h] BYREF

  v37 = a2;
  v4 = a3;
  v28 = a3;
  v7 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl) )
  {
    v29 = 0LL;
    v31 = this;
    v32 = &v37;
    v33 = &v29;
    v8 = lambda_ebe2282181f4e2159926b1d117e17408_::operator()((__int64)&v31);
    if ( !AudioSrvTelemetryProvider::IsEnabled()
      || (LOWORD(Memory) = 0, v8 >= 0) && (int)UIntToUShort(*((_DWORD *)this + 29), (unsigned __int16 *)&Memory) < 0 )
    {
LABEL_28:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v29,
        0LL);
      return (unsigned int)v8;
    }
    v9 = (16LL * (unsigned __int16)Memory + 16) & -(__int64)(16 * (unsigned __int64)(unsigned __int16)Memory < 16 * (unsigned __int64)(unsigned __int16)Memory + 16);
    if ( v9 )
    {
      if ( v9 > 0x400 )
      {
        v13 = (wchar_t *)malloc(v9);
        p_Memory = v13;
        if ( !v13 )
        {
          goto LABEL_15;
        }
        *(_DWORD *)v13 = 56797;
      }
      else
      {
        v10 = v9 + 15;
        if ( v9 + 15 < v9 )
        {
          v10 = 0xFFFFFFFFFFFFFF0LL;
        }
        v11 = alloca(v10 & 0xFFFFFFFFFFFFFFF0uLL);
        p_Memory = (wchar_t *)&Memory;
        if ( &v25 == (__int64 *)-80LL )
        {
          goto LABEL_15;
        }
        Memory = 52428;
      }
      p_Memory += 8;
    }
    else
    {
      p_Memory = 0LL;
    }
LABEL_15:
    v30 = p_Memory;
    if ( p_Memory )
    {
      v14 = 0;
      if ( (_WORD)Memory )
      {
        do
        {
          v15 = (_DWORD *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            v14);
          v16 = 2LL * v14;
          *(_DWORD *)&p_Memory[4 * v16] = v15[2];
          *(_DWORD *)&p_Memory[4 * v16 + 2] = v15[3];
          *(_DWORD *)&p_Memory[4 * v16 + 4] = v15[4];
          v17 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                           (_QWORD *)this + 10,
                           v14);
          *(float *)&p_Memory[8 * v14++ + 6] = fmaxf(fminf(v17[1], v17[3]), v17[2]);
        }
        while ( v14 < (unsigned __int16)Memory );
        v4 = v28;
      }
      v18 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v18 > 4u && tlgKeywordOn((__int64)v18, 2LL) )
      {
        v35 = p_Memory;
        v36 = 16 * (unsigned __int16)Memory;
        v31 = (CVolumeHardware *)&Memory;
        LODWORD(v32) = v19;
        if ( v29 )
        {
          v23 = *(_DWORD *)v29;
        }
        else
        {
          v23 = 0;
        }
        v27 = v23;
        if ( v29 )
        {
          v7 = (const wchar_t *)(v29 + 4);
        }
        v34 = v7;
        LODWORD(v28) = v8;
        v30 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
          v20,
          byte_1801B93CC,
          v21,
          v22,
          &v30,
          (__int64)&v28,
          &v34,
          (__int64)&v27,
          (__int64 *)&v31,
          (__int64 *)&v35);
      }
      freea(p_Memory);
    }
    goto LABEL_28;
  }
  return CVolumeHardware::Initialize_old(this, v37, v6);
}
