/*
 * XREFs of ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?ClearSpatialAudioSettings@CSpatialProperties@@QEAAJ_N@Z
 *     ?InitializeGlobals@CSpatialProperties@@AEAAJPEBU_tlgProvider_t@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VEffectPackConfigurationManager@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpatialAudioSettingsInternal@CSpatialProperties@@AEAAJPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?SignalSpatialRelatedChange@CSpatialProperties@@SAJPEBU_tlgProvider_t@@PEAUIPropertyStore@@W4SignalingKeySource@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Create_SpatialAudioDevicePropertyReader
 *     Create_SpatialAudioDeviceStateWriter
 *     MigrateSpatialProperties
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSpatialProperties::Initialize(
        CSpatialProperties *this,
        struct EffectPack *a2,
        const struct tWAVEFORMATEX *a3)
{
  wchar_t *v4; // r12
  __int64 *v5; // r14
  __int64 *v6; // rsi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int8 v11; // r13
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int SpatialAudioConfigureDevice; // eax
  __int64 v17; // r9
  int SpatialAudioDevicePropertyReader; // eax
  __int64 v19; // r9
  int SpatialAudioDeviceStateWriter; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 *v23; // rcx
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // dl
  struct tWAVEFORMATEX *v29; // rax
  unsigned __int16 v30; // di
  struct EffectPack *v31; // rsi
  _DWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  bool v39; // zf
  _DWORD *v40; // rcx
  _DWORD *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  _DWORD *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 *v53; // rcx
  _WORD v54[2]; // [rsp+40h] [rbp-49h] BYREF
  int v55; // [rsp+44h] [rbp-45h] BYREF
  struct EffectPack *v56; // [rsp+48h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v57; // [rsp+50h] [rbp-39h] BYREF
  struct tWAVEFORMATEX *v58; // [rsp+58h] [rbp-31h]
  int v59[2]; // [rsp+60h] [rbp-29h] BYREF
  CSpatialProperties *v60; // [rsp+68h] [rbp-21h]
  char v61; // [rsp+70h] [rbp-19h]
  struct WAVEFORMATEXTENSIBLE v62; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v58 = (struct tWAVEFORMATEX *)a3;
  v56 = a2;
  v4 = *(wchar_t **)(*((_QWORD *)this + 5) + 48LL);
  v60 = this;
  v61 = 1;
  v5 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      718LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproperties.cpp",
      (const char *)0x8000FFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
    v53 = (__int64 *)((char *)this + 72);
    goto LABEL_63;
  }
  v6 = (__int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
  {
    v10 = 719LL;
    goto LABEL_60;
  }
  v7 = CSpatialProperties::InitializeGlobals(
         (const struct _tlgProvider_t **)this,
         *((const struct _tlgProvider_t **)this + 6));
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 721LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproperties.cpp",
      (const char *)v9);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
    v53 = v6;
LABEL_63:
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v53);
    v23 = (__int64 *)((char *)this + 80);
    goto LABEL_64;
  }
  v11 = MigrateSpatialProperties(*((_DWORD **)this + 6), *((struct IPropertyStore **)this + 7), v4) ^ 1;
  v12 = (_DWORD *)*((_QWORD *)this + 6);
  if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 16LL) )
  {
    v55 = *((unsigned __int8 *)this + 7678);
    LODWORD(v57) = v11;
    v54[0] = *((_WORD *)this + 3848);
    *(_QWORD *)v59 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1801BFB06,
      v14,
      v15,
      (const wchar_t **)v59,
      (__int64)v54,
      (__int64)&v57,
      (__int64)&v55);
  }
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
  SpatialAudioConfigureDevice = Create_SpatialAudioConfigureDevice((__int64)v4, *((_QWORD *)this + 7), (__int64)v5);
  v8 = SpatialAudioConfigureDevice;
  if ( SpatialAudioConfigureDevice < 0 )
  {
    v9 = (unsigned int)SpatialAudioConfigureDevice;
    v10 = 735LL;
    goto LABEL_61;
  }
  if ( !*v5 )
  {
    v10 = 736LL;
LABEL_60:
    v8 = -2147418113;
    v9 = 2147549183LL;
    goto LABEL_61;
  }
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v6);
  SpatialAudioDevicePropertyReader = Create_SpatialAudioDevicePropertyReader(
                                       v4,
                                       *((struct IPropertyStore **)this + 7),
                                       v6,
                                       v17);
  v8 = SpatialAudioDevicePropertyReader;
  if ( SpatialAudioDevicePropertyReader < 0 )
  {
    v9 = (unsigned int)SpatialAudioDevicePropertyReader;
    v10 = 738LL;
    goto LABEL_61;
  }
  if ( !*v6 )
  {
    v10 = 739LL;
    goto LABEL_60;
  }
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset((__int64 *)this + 10);
  SpatialAudioDeviceStateWriter = Create_SpatialAudioDeviceStateWriter(
                                    v4,
                                    *((struct IPropertyStore **)this + 7),
                                    (_QWORD *)this + 10,
                                    v19);
  v8 = SpatialAudioDeviceStateWriter;
  if ( SpatialAudioDeviceStateWriter >= 0 )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      v8 = -2147418113;
      v21 = 2147549183LL;
      v22 = 742LL;
      goto LABEL_20;
    }
    if ( !CSpatialProperties::s_isSpatialAudioAllowedOnPlatform )
    {
      v24 = (_DWORD *)*((_QWORD *)this + 6);
      if ( *v24 > 4u && tlgKeywordOn((__int64)v24, 16LL) )
      {
        *(_QWORD *)v59 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v25,
          byte_1801BFB80,
          v26,
          v27,
          (const wchar_t **)v59);
      }
      v28 = 1;
      goto LABEL_30;
    }
    if ( v11 )
    {
      CSpatialProperties::SignalSpatialRelatedChange(*((_DWORD **)this + 6), *((_QWORD *)this + 7), 1);
      return 0LL;
    }
    v29 = v58;
    if ( !v58 )
    {
      v28 = 0;
LABEL_30:
      CSpatialProperties::ClearSpatialAudioSettings((_RTL_CRITICAL_SECTION *)this, v28);
      return 0LL;
    }
    *((_DWORD *)this + 1924) = 1;
    v30 = 0;
    v31 = v56;
    while ( 1 )
    {
      if ( v30 >= 5u )
      {
        return 0LL;
      }
      memset(&v62, 0, sizeof(v62));
      if ( v30 == 3 )
      {
        v32 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v32 > 2u )
        {
          if ( tlgKeywordOn((__int64)v32, 16LL) )
          {
            v54[0] = *((_WORD *)this + 3848);
            v56 = (struct EffectPack *)v4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>>(
              v33,
              byte_1801BFA05,
              v34,
              v35,
              (const wchar_t **)&v56,
              (__int64)v54);
          }
          v29 = v58;
        }
      }
      CSpatialProperties::SetSpatialAudioSettingsInternal(this, v31, 0, v29, &v62);
      EnterCriticalSection((LPCRITICAL_SECTION)this);
      v57 = (_RTL_CRITICAL_SECTION *)this;
      v36 = *((_DWORD *)this + 1924);
      if ( !v36 )
      {
        goto LABEL_43;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        goto LABEL_46;
      }
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 == 1;
        v40 = (_DWORD *)*((_QWORD *)this + 6);
        if ( !v39 )
        {
          CSpatialProperties::SignalSpatialRelatedChange(v40, *((_QWORD *)this + 7), 3);
LABEL_43:
          v41 = (_DWORD *)*((_QWORD *)this + 6);
          if ( *v41 > 2u && tlgKeywordOn((__int64)v41, 16LL) )
          {
            LOWORD(v55) = *((_WORD *)this + 3848);
            v54[0] = v30;
            v56 = (struct EffectPack *)v4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
              v42,
              byte_1801BFA5A,
              v43,
              v44,
              (const wchar_t **)&v56,
              (__int64)v54,
              (__int64)&v55);
          }
LABEL_46:
          *((_DWORD *)this + 1924) = 0;
          goto LABEL_47;
        }
        if ( *v40 > 4u && tlgKeywordOn((__int64)v40, 16LL) )
        {
          v54[0] = *((_WORD *)this + 3848);
          LOWORD(v55) = v30;
          v56 = (struct EffectPack *)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
            v45,
            byte_1801BF9B2,
            v46,
            v47,
            (const wchar_t **)&v56,
            (__int64)&v55,
            (__int64)v54);
        }
        *((_DWORD *)this + 1924) = 1;
      }
      else
      {
        v48 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v48 > 4u && tlgKeywordOn((__int64)v48, 16LL) )
        {
          LOWORD(v55) = *((_WORD *)this + 3848);
          v54[0] = v30;
          v56 = (struct EffectPack *)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
            v49,
            byte_1801BFAB3,
            v50,
            v51,
            (const wchar_t **)&v56,
            (__int64)v54,
            (__int64)&v55);
        }
        *((_DWORD *)this + 1924) = 0;
        CSpatialProperties::SignalSpatialRelatedChange(*((_DWORD **)this + 6), *((_QWORD *)this + 7), 2);
      }
LABEL_47:
      if ( !*((_DWORD *)this + 1924) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v57);
        return 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v57);
      ++v30;
      v29 = v58;
    }
  }
  v21 = (unsigned int)SpatialAudioDeviceStateWriter;
  v22 = 741LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproperties.cpp",
    (const char *)v21);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v6);
  v23 = (__int64 *)((char *)this + 80);
LABEL_64:
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v23);
  return v8;
}
