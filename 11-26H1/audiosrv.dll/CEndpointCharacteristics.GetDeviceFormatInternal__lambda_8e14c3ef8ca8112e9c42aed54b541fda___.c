/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callers:
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
        CEndpointCharacteristics *a1,
        char a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v7; // r15d
  int DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda; // ebx
  void *v10; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  const char *v19; // r9
  BYTE *pData; // rdi
  int v21; // edi
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int updated; // eax
  int v25; // eax
  LPVOID v26; // rax
  char *v27; // [rsp+28h] [rbp-91h]
  bool v28; // [rsp+40h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-71h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-69h] BYREF
  LPVOID *p_pv; // [rsp+68h] [rbp-51h] BYREF
  struct tWAVEFORMATEX *v32; // [rsp+70h] [rbp-49h] BYREF
  char v33; // [rsp+78h] [rbp-41h]
  int v34[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v35; // [rsp+90h] [rbp-29h]
  __int128 v36; // [rsp+A0h] [rbp-19h]
  __int128 v37; // [rsp+B0h] [rbp-9h]
  GUID v38; // [rsp+C0h] [rbp+7h] BYREF
  DWORD v39; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v7 = a3;
  *a6 = 0LL;
  pv = 0LL;
  if ( !a2 )
  {
    if ( a4 == 3 )
    {
      fmtid = (GUID)PKEY_AudioEngine_KeywordDetector_DeviceFormat;
      pid = 0;
    }
    else
    {
      fmtid = PKEY_AudioEngine_DeviceFormat.fmtid;
      pid = PKEY_AudioEngine_DeviceFormat.pid;
    }
    v38 = fmtid;
    v39 = pid;
    memset(&pvar, 0, sizeof(pvar));
    v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, PROPVARIANT *))(**((_QWORD **)a1 + 9) + 40LL))(
            *((_QWORD **)a1 + 9),
            &v38,
            &pvar);
    if ( v16 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 65 )
        {
          LOBYTE(v17) = IsValidWfxBlob(&pvar);
          if ( v17 )
          {
            pData = pvar.bstrblobVal.pData;
            v28 = 0;
            lambda_5789e60fd85b99cd3c89d9f341e01d71_::operator()((__int64 ****)a5, pvar.caui.pElems, &v28);
            if ( v28 )
            {
              p_pv = &pv;
              v32 = 0LL;
              v33 = 1;
              v21 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, &v32);
              wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pv);
              if ( v21 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  6583LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)(unsigned int)v21);
                goto LABEL_22;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Log_Win32(retaddr, 6588LL, v18, v19);
          }
        }
        else
        {
          LODWORD(v27) = pvar.vt;
          wil::details::in1diag3::Log_Win32Msg(
            retaddr,
            6600LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0xD,
            (unsigned __int64)"Unexpected vartype %d (0x%08x)",
            v27,
            pvar.vt);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6571LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( !pv )
    {
      p_pv = &pv;
      v32 = 0LL;
      v33 = 1;
      *(_OWORD *)v34 = *(_OWORD *)a5;
      v35 = *(_OWORD *)(a5 + 16);
      v36 = *(_OWORD *)(a5 + 32);
      v37 = *(_OWORD *)(a5 + 48);
      DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                                 a1,
                                                                 v7,
                                                                 a4,
                                                                 (__int64)v34,
                                                                 &v32);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pv);
      if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda < 0 )
      {
        v21 = -2004287484;
        if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
        {
          v22 = (unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
          v23 = 6607LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)v22);
          PropVariantClear(&pvar);
          goto LABEL_36;
        }
LABEL_22:
        PropVariantClear(&pvar);
        DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v21;
LABEL_36:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &pv,
          0LL);
        return (unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
      }
      updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(a1, v7, a4, (struct tWAVEFORMATEX *)pv);
      DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = updated;
      if ( updated < 0 )
      {
        v22 = (unsigned int)updated;
        v23 = 6610LL;
        goto LABEL_28;
      }
    }
    PropVariantClear(&pvar);
LABEL_32:
    v25 = ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pv);
    DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = v25;
    if ( v25 >= 0 )
    {
      v26 = pv;
      pv = 0LL;
      *a6 = v26;
      DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = 0;
      goto LABEL_36;
    }
    v12 = (unsigned int)v25;
    v13 = 6615LL;
    goto LABEL_34;
  }
  *(_OWORD *)&pvar.vt = (unsigned __int64)&pv;
  *((_BYTE *)&pvar.decVal + 16) = 1;
  *(_OWORD *)v34 = *(_OWORD *)a5;
  v35 = *(_OWORD *)(a5 + 16);
  v36 = *(_OWORD *)(a5 + 32);
  v37 = *(_OWORD *)(a5 + 48);
  DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda = CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___(
                                                             a1,
                                                             a3,
                                                             a4,
                                                             (__int64)v34,
                                                             (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
  if ( *((_BYTE *)&pvar.decVal + 16) )
  {
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      *(void ***)&pvar.vt,
      pvar.puuid);
  }
  if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda >= 0 )
  {
    goto LABEL_32;
  }
  if ( DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda != -2004287484 )
  {
    v12 = (unsigned int)DefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda;
    v13 = 6562LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v12);
    goto LABEL_36;
  }
  v10 = pv;
  pv = 0LL;
  if ( v10 )
  {
    CoTaskMemFree(v10);
  }
  return 2290679812LL;
}
