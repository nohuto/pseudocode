/*
 * XREFs of ?TryGetDevicePipeFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::TryGetDevicePipeFormat(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  _RTL_CRITICAL_SECTION *v8; // rdi
  unsigned int i; // edx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+38h] [rbp-38h] BYREF
  __int128 v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 0x2000);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 0x2000));
  v21 = v8;
  v23 = 0LL;
  v24 = 0;
  v22 = (__int128)*a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      v14 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7153LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x80070490LL);
LABEL_15:
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      return v14;
    }
    v10 = &xmmword_18019A630[i];
    v11 = *v10 - v22;
    if ( *v10 == (_QWORD)v22 )
    {
      v11 = v10[1] - *((_QWORD *)&v22 + 1);
    }
    if ( !v11 )
    {
      break;
    }
  }
  v23 = PKEY_AudioEngine_SignalProcessingMode_Specific_DevicePipeFormat;
  v12 = 602;
  if ( a2 != eKeywordDetectorConnector )
  {
    v12 = 2;
  }
  v24 = i + v12;
  memset(&pvar, 0, sizeof(pvar));
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          &v23,
          &pvar);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7156LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v13);
    PropVariantClear(&pvar);
    goto LABEL_15;
  }
  if ( pvar.vt == 65 )
  {
    LOBYTE(v16) = IsValidWfxBlob(&pvar);
    if ( v16 )
    {
      if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
      {
        v14 = -2004287480;
        v17 = 2290679816LL;
        v18 = 7160LL;
        goto LABEL_24;
      }
      v19 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a4);
      v14 = v19;
      if ( v19 < 0 )
      {
        v17 = (unsigned int)v19;
        v18 = 7162LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v17);
        PropVariantClear(&pvar);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
        return v14;
      }
    }
  }
  PropVariantClear(&pvar);
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
