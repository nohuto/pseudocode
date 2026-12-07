/*
 * XREFs of CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callers:
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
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
 *     _lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
        CEndpointCharacteristics *this,
        char a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v7; // r15d
  int DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02; // edi
  unsigned int v10; // ebx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  const char *v16; // r9
  const struct tWAVEFORMATEX *v17; // rbx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  void *v20; // rcx
  int updated; // eax
  int v22; // eax
  LPVOID v23; // rax
  char *v25; // [rsp+28h] [rbp-71h]
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  void **p_pv; // [rsp+48h] [rbp-51h] BYREF
  struct tWAVEFORMATEX *v28; // [rsp+50h] [rbp-49h] BYREF
  char v29; // [rsp+58h] [rbp-41h]
  _BYTE pvar[32]; // [rsp+60h] [rbp-39h] BYREF
  int v31[4]; // [rsp+80h] [rbp-19h] BYREF
  __int128 v32; // [rsp+90h] [rbp-9h]
  GUID v33; // [rsp+A0h] [rbp+7h] BYREF
  DWORD v34; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v7 = a3;
  *a6 = 0LL;
  pv = 0LL;
  if ( a2 )
  {
    p_pv = &pv;
    v28 = 0LL;
    v29 = 1;
    *(_OWORD *)pvar = *(_OWORD *)a5;
    *(_OWORD *)&pvar[16] = *(_OWORD *)(a5 + 16);
    DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                               this,
                                                               a3,
                                                               a4,
                                                               (__int64)pvar,
                                                               &v28);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pv);
    if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 < 0 )
    {
      v10 = -2004287484;
      if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 == -2004287484 )
      {
LABEL_34:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &pv,
          0LL);
        return v10;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6562LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
LABEL_5:
      v10 = DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02;
      goto LABEL_34;
    }
LABEL_31:
    v22 = ValidateWaveFormatEx((const struct tWAVEFORMATEX *)pv);
    v10 = v22;
    if ( v22 >= 0 )
    {
      v23 = pv;
      pv = 0LL;
      *a6 = v23;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6615LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v22);
    }
    goto LABEL_34;
  }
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
  v33 = fmtid;
  v34 = pid;
  memset(pvar, 0, 24);
  v13 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          &v33,
          pvar);
  if ( v13 >= 0 )
  {
    if ( *(_WORD *)pvar )
    {
      if ( *(unsigned __int16 *)pvar == 65 )
      {
        LOBYTE(v14) = IsValidWfxBlob((struct tagPROPVARIANT *)pvar);
        if ( v14 )
        {
          v17 = *(const struct tWAVEFORMATEX **)&pvar[16];
          if ( lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()(
                 (__int64 *)a5,
                 *(const struct tWAVEFORMATEX **)&pvar[16]) )
          {
            p_pv = &pv;
            v28 = 0LL;
            v29 = 1;
            v10 = CloneWaveFormat(v17, &v28);
            wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pv);
            if ( (v10 & 0x80000000) != 0 )
            {
              v18 = v10;
              v19 = 6583LL;
LABEL_18:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v19,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)v18);
              PropVariantClear((PROPVARIANT *)pvar);
              goto LABEL_34;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Log_Win32(retaddr, 6588LL, v15, v16);
        }
      }
      else
      {
        LODWORD(v25) = *(unsigned __int16 *)pvar;
        wil::details::in1diag3::Log_Win32Msg(
          retaddr,
          6600LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0xD,
          (unsigned __int64)"Unexpected vartype %d (0x%08x)",
          v25,
          *(unsigned __int16 *)pvar);
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6571LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( pv )
  {
LABEL_30:
    PropVariantClear((PROPVARIANT *)pvar);
    goto LABEL_31;
  }
  p_pv = &pv;
  v28 = 0LL;
  v29 = 1;
  *(_OWORD *)v31 = *(_OWORD *)a5;
  v32 = *(_OWORD *)(a5 + 16);
  DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                             this,
                                                             v7,
                                                             a4,
                                                             (__int64)v31,
                                                             &v28);
  if ( v29 )
  {
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      p_pv,
      v28);
  }
  if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 >= 0 )
  {
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(this, v7, a4, (struct tWAVEFORMATEX *)pv);
    v10 = updated;
    if ( updated < 0 )
    {
      v18 = (unsigned int)updated;
      v19 = 6610LL;
      goto LABEL_18;
    }
    goto LABEL_30;
  }
  v10 = -2004287484;
  if ( DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02 != -2004287484 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6607LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02);
    PropVariantClear((PROPVARIANT *)pvar);
    goto LABEL_5;
  }
  PropVariantClear((PROPVARIANT *)pvar);
  v20 = pv;
  pv = 0LL;
  if ( v20 )
  {
    CoTaskMemFree(v20);
  }
  return v10;
}
