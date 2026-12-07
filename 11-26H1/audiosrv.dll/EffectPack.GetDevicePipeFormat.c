/*
 * XREFs of ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?reset@?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::GetDevicePipeFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  unsigned int i; // edx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _RTL_CRITICAL_SECTION *v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  BYTE *pData; // rsi
  __int64 v15; // r14
  struct tWAVEFORMATEX *v16; // rax
  struct tWAVEFORMATEX *v17; // rbx
  unsigned int v19; // ebx
  int v20; // eax
  _RTL_CRITICAL_SECTION *v21; // rbx
  int refreshed; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  _RTL_CRITICAL_SECTION *v25; // rbx
  int v26; // eax
  int v27; // eax
  char *v28; // [rsp+28h] [rbp-51h]
  _RTL_CRITICAL_SECTION *v29; // [rsp+30h] [rbp-49h] BYREF
  PROPVARIANT v30; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-29h] BYREF
  __int128 v32; // [rsp+70h] [rbp-9h] BYREF
  __int128 v33; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v34; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v32 = (__int128)*a3;
  for ( i = 0; i < 0xA; ++i )
  {
    v8 = &xmmword_18019A630[i];
    v9 = *v8 - v32;
    if ( *v8 == (_QWORD)v32 )
    {
      v9 = v8[1] - *((_QWORD *)&v32 + 1);
    }
    if ( !v9 )
    {
      v33 = PKEY_AudioEngine_SignalProcessingMode_Specific_DevicePipeFormat;
      v10 = 602;
      if ( a2 != eKeywordDetectorConnector )
      {
        v10 = 2;
      }
      v34 = i + v10;
      memset(&v30, 0, sizeof(v30));
      v11 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
      EnterCriticalSection(v11);
      *(_QWORD *)&v32 = v11;
      v12 = *(_QWORD *)(*((_QWORD *)this + 198) + 72LL);
      memset(&pvar, 0, sizeof(pvar));
      v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &v33, &pvar);
      if ( v13 >= 0 )
      {
        if ( pvar.vt )
        {
          if ( pvar.vt == 65 )
          {
            LOBYTE(v20) = IsValidWfxBlob(&pvar);
            if ( v20 )
            {
              wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::operator=(
                &v30,
                &pvar);
            }
            else
            {
              wil::details::in1diag3::Return_Win32(
                retaddr,
                6869LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)0xD);
            }
          }
          else
          {
            LODWORD(v28) = pvar.vt;
            wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              6882LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)0xD,
              (unsigned __int64)"unexpected vartype 0x%x",
              v28);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6855LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v13);
      }
      PropVariantClear(&pvar);
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      if ( v30.vt == 65 )
      {
        goto LABEL_14;
      }
      wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::reset(&v30);
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
        g_policyConfigInternal,
        &v32,
        *(_QWORD *)(*((_QWORD *)this + 198) + 48LL));
      v21 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
      EnterCriticalSection(v21);
      v29 = v21;
      ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&v33, &v30);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
      if ( v30.vt != 65 )
      {
        refreshed = EffectPack::RefreshDeviceFormat(this, a2);
        v19 = refreshed;
        if ( refreshed < 0 )
        {
          v23 = (unsigned int)refreshed;
          v24 = 7098LL;
          goto LABEL_37;
        }
        v25 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
        EnterCriticalSection(v25);
        v29 = v25;
        v26 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 198) + 72LL)
                                                                           + 40LL))(
                *(_QWORD *)(*((_QWORD *)this + 198) + 72LL),
                &v33,
                &v30);
        v19 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7103LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v26);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
          goto LABEL_38;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
        if ( v30.vt != 65 )
        {
          goto LABEL_36;
        }
      }
      LOBYTE(v27) = IsValidWfxBlob(&v30);
      if ( v27 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v32);
LABEL_14:
        if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)v30.bstrblobVal.pData) )
        {
          v19 = -2004287480;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7111LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x88890008LL);
        }
        else
        {
          pData = v30.bstrblobVal.pData;
          v15 = *((unsigned __int16 *)v30.bstrblobVal.pData + 8);
          v16 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(v15 + 18);
          v17 = v16;
          if ( v16 )
          {
            memcpy_0(v16, pData, v15 + 18);
            *a4 = v17;
            PropVariantClear(&v30);
            return 0LL;
          }
          *a4 = 0LL;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            7113LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x8007000ELL);
          v19 = -2147024882;
        }
      }
      else
      {
LABEL_36:
        v19 = -2004287480;
        v23 = 2290679816LL;
        v24 = 7107LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v23);
LABEL_38:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v32);
      }
      PropVariantClear(&v30);
      return v19;
    }
  }
  v19 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7070LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)0x80070490LL);
  return v19;
}
