/*
 * XREFs of ?TryGetOverridingMixFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?UseAutoConvertPCMForLoopbackStreams@CEndpointCharacteristics@@QEAA_NXZ
 *     AudioServerGetMixFormat
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::TryGetOverridingMixFormat(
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
  int v14; // eax
  __int64 v15; // r8
  const char *v16; // r9
  BYTE *pData; // rbx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  char *v22; // [rsp+28h] [rbp-31h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+40h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-11h] BYREF
  __int128 v25; // [rsp+60h] [rbp+7h]
  __int128 v26; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 0x2000);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 0x2000));
  v23 = v8;
  v26 = 0LL;
  v27 = 0;
  v25 = (__int128)*a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      v19 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7006LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x80070490LL);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      return v19;
    }
    v10 = (_QWORD *)((char *)&unk_18019A630 + 16 * i);
    v11 = *v10 - v25;
    if ( *v10 == (_QWORD)v25 )
    {
      v11 = v10[1] - *((_QWORD *)&v25 + 1);
    }
    if ( !v11 )
    {
      break;
    }
  }
  v26 = PKEY_AudioEngine_SignalProcessingMode_Specific_OverridingMixFormat;
  v12 = 602;
  if ( a2 != eKeywordDetectorConnector )
  {
    v12 = 2;
  }
  v27 = i + v12;
  memset(&pvar, 0, sizeof(pvar));
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          &v26,
          &pvar);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7011LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_23;
  }
  if ( !pvar.vt )
  {
    goto LABEL_23;
  }
  if ( pvar.vt != 65 )
  {
    LODWORD(v22) = pvar.vt;
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      7037LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0xD,
      (unsigned __int64)"unexpected vartype %d (0x%x)",
      v22,
      pvar.vt);
    goto LABEL_23;
  }
  LOBYTE(v14) = IsValidWfxBlob(&pvar);
  if ( !v14 )
  {
    wil::details::in1diag3::Log_Win32(retaddr, 7024LL, v15, v16);
    goto LABEL_23;
  }
  pData = pvar.bstrblobVal.pData;
  if ( !pvar.bstrblobVal.pData )
  {
LABEL_23:
    PropVariantClear(&pvar);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return 0LL;
  }
  v18 = ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData);
  if ( v18 )
  {
    LODWORD(v22) = v18;
    v19 = -2004287480;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      7047LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x88890008LL,
      (unsigned __int64)"ValidateUncompressedWaveFormatEx returned 0x%08x",
      v22);
    goto LABEL_20;
  }
  v20 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, a4);
  v19 = v20;
  if ( v20 >= 0 )
  {
    PropVariantClear(&pvar);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7049LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v20);
LABEL_20:
  PropVariantClear(&pvar);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
  return v19;
}
