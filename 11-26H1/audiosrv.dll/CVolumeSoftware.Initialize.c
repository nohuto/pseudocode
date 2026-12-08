/*
 * XREFs of ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 * Callers:
 *     ?Make@CVolumeSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIVolumeControlHandler@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@6@Z
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsEnabled@AudioSrvTelemetryProvider@@SA_NE_K@Z
 *     ?UIntToUShort@@YAJIPEAG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _freea
 *     _lambda_e423b0be2b549cd0962a9f538f6f160a_::operator()
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeSoftware::Initialize(CVolumeSoftware *this, struct IMMDevice *a2, const unsigned __int16 *a3)
{
  unsigned int v4; // r15d
  size_t v5; // rcx
  __int64 v6; // rax
  void *v7; // rsp
  wchar_t *p_Memory; // rsi
  wchar_t *v9; // rax
  unsigned int i; // r12d
  _DWORD *v11; // rax
  __int64 v12; // rdi
  float *v13; // rax
  _DWORD *v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v20; // [rsp+0h] [rbp-50h] BYREF
  int Memory; // [rsp+50h] [rbp+0h] BYREF
  _BYTE v22[4]; // [rsp+54h] [rbp+4h] BYREF
  unsigned int v23; // [rsp+58h] [rbp+8h] BYREF
  const wchar_t *v24; // [rsp+60h] [rbp+10h] BYREF
  struct IMMDevice **v25; // [rsp+68h] [rbp+18h] BYREF
  CVolumeSoftware *v26; // [rsp+70h] [rbp+20h]
  const unsigned __int16 **v27; // [rsp+78h] [rbp+28h]
  wchar_t *v28; // [rsp+80h] [rbp+30h] BYREF
  int v29; // [rsp+88h] [rbp+38h]
  struct IMMDevice *v30; // [rsp+E8h] [rbp+98h] BYREF
  const unsigned __int16 *v31; // [rsp+F0h] [rbp+A0h] BYREF

  v31 = a3;
  v30 = a2;
  v25 = &v30;
  v26 = this;
  v27 = &v31;
  v4 = lambda_e423b0be2b549cd0962a9f538f6f160a_::operator()((__int64)&v25);
  if ( !AudioSrvTelemetryProvider::IsEnabled() )
  {
    return v4;
  }
  LOWORD(Memory) = 0;
  if ( (v4 & 0x80000000) == 0 && (int)UIntToUShort(*((_DWORD *)this + 29), (unsigned __int16 *)&Memory) < 0 )
  {
    return v4;
  }
  v5 = (16LL * (unsigned __int16)Memory + 16) & -(__int64)(16 * (unsigned __int64)(unsigned __int16)Memory < 16 * (unsigned __int64)(unsigned __int16)Memory + 16);
  if ( v5 )
  {
    if ( v5 > 0x400 )
    {
      v9 = (wchar_t *)malloc(v5);
      p_Memory = v9;
      if ( !v9 )
      {
        goto LABEL_14;
      }
      *(_DWORD *)v9 = 56797;
    }
    else
    {
      v6 = v5 + 15;
      if ( v5 + 15 < v5 )
      {
        v6 = 0xFFFFFFFFFFFFFF0LL;
      }
      v7 = alloca(v6 & 0xFFFFFFFFFFFFFFF0uLL);
      p_Memory = (wchar_t *)&Memory;
      if ( &v20 == (__int64 *)-80LL )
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
  v24 = p_Memory;
  if ( p_Memory )
  {
    for ( i = 0; i < (unsigned __int16)Memory; *(float *)&p_Memory[8 * i++ + 6] = fmaxf(fminf(v13[1], v13[3]), v13[2]) )
    {
      v11 = (_DWORD *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, i);
      v12 = 2LL * i;
      *(_DWORD *)&p_Memory[4 * v12] = v11[2];
      *(_DWORD *)&p_Memory[4 * v12 + 2] = v11[3];
      *(_DWORD *)&p_Memory[4 * v12 + 4] = v11[4];
      v13 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, i);
    }
    v14 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 2LL) )
    {
      v28 = p_Memory;
      v29 = 16 * (unsigned __int16)Memory;
      v25 = (struct IMMDevice **)&Memory;
      LODWORD(v26) = v15;
      v22[0] = *((_BYTE *)this + 300);
      v23 = v4;
      v24 = v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v16,
        byte_1801B92D7,
        v17,
        v18,
        &v24,
        (__int64)&v23,
        (__int64)v22,
        (__int64 *)&v25,
        (__int64 *)&v28);
    }
    freea(p_Memory);
  }
  return v4;
}
