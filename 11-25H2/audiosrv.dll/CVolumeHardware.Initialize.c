/*
 * XREFs of ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 * Callers:
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U2@U_tlgWrapperPtrSize@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@34AEBU_tlgWrapperPtrSize@@5@Z
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEnabled@AudioSrvTelemetryProvider@@SA_NE_K@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?UIntToUShort@@YAJIPEAG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _freea
 *     _lambda_d6528be83d18080742e7080a2e67d1b4_::operator()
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
  const WCHAR *v6; // rsi
  int v7; // r15d
  size_t v8; // rcx
  __int64 v9; // rax
  void *v10; // rsp
  WCHAR *p_Memory; // r14
  WCHAR *v12; // rax
  unsigned int v13; // r12d
  _DWORD *v14; // rax
  __int64 v15; // rdi
  float *v16; // rax
  _DWORD *v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  __int64 v24; // [rsp+0h] [rbp-50h] BYREF
  int Memory; // [rsp+50h] [rbp+0h] BYREF
  int v26; // [rsp+54h] [rbp+4h] BYREF
  const unsigned __int16 *v27; // [rsp+58h] [rbp+8h] BYREF
  char *v28; // [rsp+60h] [rbp+10h] BYREF
  const WCHAR *v29; // [rsp+68h] [rbp+18h] BYREF
  CVolumeHardware *v30; // [rsp+70h] [rbp+20h] BYREF
  struct IMMDevice **v31; // [rsp+78h] [rbp+28h]
  char **v32; // [rsp+80h] [rbp+30h]
  const WCHAR *v33; // [rsp+88h] [rbp+38h] BYREF
  WCHAR *v34; // [rsp+90h] [rbp+40h] BYREF
  int v35; // [rsp+98h] [rbp+48h]
  struct IMMDevice *v36; // [rsp+E8h] [rbp+98h] BYREF

  v36 = a2;
  v4 = a3;
  v27 = a3;
  v6 = 0LL;
  v28 = 0LL;
  v30 = this;
  v31 = &v36;
  v32 = &v28;
  v7 = lambda_d6528be83d18080742e7080a2e67d1b4_::operator()((__int64)&v30);
  if ( !AudioSrvTelemetryProvider::IsEnabled() )
  {
    goto LABEL_27;
  }
  LOWORD(Memory) = 0;
  if ( v7 >= 0 && (int)UIntToUShort(*((_DWORD *)this + 29), (unsigned __int16 *)&Memory) < 0 )
  {
    goto LABEL_27;
  }
  v8 = (16LL * (unsigned __int16)Memory + 16) & -(__int64)(16 * (unsigned __int64)(unsigned __int16)Memory < 16 * (unsigned __int64)(unsigned __int16)Memory + 16);
  if ( v8 )
  {
    if ( v8 > 0x400 )
    {
      v12 = (WCHAR *)malloc(v8);
      p_Memory = v12;
      if ( !v12 )
      {
        goto LABEL_14;
      }
      *(_DWORD *)v12 = 56797;
    }
    else
    {
      v9 = v8 + 15;
      if ( v8 + 15 < v8 )
      {
        v9 = 0xFFFFFFFFFFFFFF0LL;
      }
      v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
      p_Memory = (WCHAR *)&Memory;
      if ( &v24 == (__int64 *)-80LL )
      {
        goto LABEL_14;
      }
      Memory = 52428;
    }
    p_Memory += 8;
  }
  else
  {
    p_Memory = 0LL;
  }
LABEL_14:
  v29 = p_Memory;
  if ( p_Memory )
  {
    v13 = 0;
    if ( (_WORD)Memory )
    {
      do
      {
        v14 = (_DWORD *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                          (_QWORD *)this + 10,
                          v13);
        v15 = 2LL * v13;
        *(_DWORD *)&p_Memory[4 * v15] = v14[2];
        *(_DWORD *)&p_Memory[4 * v15 + 2] = v14[3];
        *(_DWORD *)&p_Memory[4 * v15 + 4] = v14[4];
        v16 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                         (_QWORD *)this + 10,
                         v13);
        *(float *)&p_Memory[8 * v13++ + 6] = fmaxf(v16[2], fminf(v16[3], v16[1]));
      }
      while ( v13 < (unsigned __int16)Memory );
      v4 = v27;
    }
    v17 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v17 > 4u && tlgKeywordOn((__int64)v17, 2LL) )
    {
      v34 = p_Memory;
      v35 = 16 * (unsigned __int16)Memory;
      v30 = (CVolumeHardware *)&Memory;
      LODWORD(v31) = v18;
      if ( v28 )
      {
        v22 = *(_DWORD *)v28;
      }
      else
      {
        v22 = 0;
      }
      v26 = v22;
      if ( v28 )
      {
        v6 = (const WCHAR *)(v28 + 4);
      }
      v33 = v6;
      LODWORD(v27) = v7;
      v29 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v19,
        byte_1801A8327,
        v20,
        v21,
        &v29,
        (__int64)&v27,
        &v33,
        (__int64)&v26,
        (__int64 *)&v30,
        (__int64 *)&v34);
    }
    freea(p_Memory);
  }
LABEL_27:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v28,
    0LL);
  return (unsigned int)v7;
}
