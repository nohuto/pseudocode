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
        struct tWAVEFORMATEX *a3)
{
  WCHAR *v4; // r12
  __int64 *v5; // rsi
  __int64 *v6; // r14
  int v7; // eax
  int SpatialAudioConfigureDevice; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int8 v11; // r13
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r9
  int SpatialAudioDeviceStateWriter; // eax
  _DWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // dl
  struct tWAVEFORMATEX *v27; // rax
  unsigned __int16 v28; // di
  struct EffectPack *v29; // rsi
  _DWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  bool v37; // zf
  _DWORD *v38; // rcx
  _DWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  _DWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 *v51; // rcx
  _WORD v52[2]; // [rsp+40h] [rbp-49h] BYREF
  int v53; // [rsp+44h] [rbp-45h] BYREF
  struct EffectPack *v54; // [rsp+48h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v55; // [rsp+50h] [rbp-39h] BYREF
  struct tWAVEFORMATEX *v56; // [rsp+58h] [rbp-31h]
  int v57[2]; // [rsp+60h] [rbp-29h] BYREF
  CSpatialProperties *v58; // [rsp+68h] [rbp-21h]
  char v59; // [rsp+70h] [rbp-19h]
  struct WAVEFORMATEXTENSIBLE v60; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v56 = a3;
  v54 = a2;
  v4 = *(WCHAR **)(*((_QWORD *)this + 5) + 48LL);
  v58 = this;
  v59 = 1;
  v5 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    SpatialAudioConfigureDevice = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      718LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproperties.cpp",
      (const char *)0x8000FFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
    v51 = (__int64 *)((char *)this + 72);
    goto LABEL_63;
  }
  v6 = (__int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
  {
    SpatialAudioConfigureDevice = -2147418113;
    v9 = 2147549183LL;
    v10 = 719LL;
    goto LABEL_61;
  }
  v7 = CSpatialProperties::InitializeGlobals(
         (const struct _tlgProvider_t **)this,
         *((const struct _tlgProvider_t **)this + 6));
  SpatialAudioConfigureDevice = v7;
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
    v51 = v6;
LABEL_63:
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v51);
    v18 = (__int64 *)((char *)this + 80);
    goto LABEL_64;
  }
  v11 = MigrateSpatialProperties(*((_DWORD **)this + 6), *((struct IPropertyStore **)this + 7), v4) ^ 1;
  v12 = (_DWORD *)*((_QWORD *)this + 6);
  if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 16LL) )
  {
    v53 = *((unsigned __int8 *)this + 7678);
    LODWORD(v55) = v11;
    v52[0] = *((_WORD *)this + 3848);
    *(_QWORD *)v57 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1801AC6E5,
      v14,
      v15,
      (const WCHAR **)v57,
      (__int64)v52,
      (__int64)&v55,
      (__int64)&v53);
  }
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
  SpatialAudioConfigureDevice = Create_SpatialAudioConfigureDevice((__int64)v4, *((_QWORD *)this + 7), (__int64)v5);
  if ( SpatialAudioConfigureDevice >= 0 )
  {
    if ( !*v5 )
    {
      SpatialAudioConfigureDevice = -2147418113;
      v16 = 736LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v6);
    SpatialAudioConfigureDevice = Create_SpatialAudioDevicePropertyReader(
                                    v4,
                                    *((struct IPropertyStore **)this + 7),
                                    v6,
                                    v19);
    if ( SpatialAudioConfigureDevice < 0 )
    {
      v16 = 738LL;
      goto LABEL_10;
    }
    if ( !*v6 )
    {
      SpatialAudioConfigureDevice = -2147418113;
      v16 = 739LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset((__int64 *)this + 10);
    SpatialAudioDeviceStateWriter = Create_SpatialAudioDeviceStateWriter(
                                      v4,
                                      *((struct IPropertyStore **)this + 7),
                                      (_QWORD *)this + 10,
                                      v20);
    SpatialAudioConfigureDevice = SpatialAudioDeviceStateWriter;
    if ( SpatialAudioDeviceStateWriter < 0 )
    {
      v17 = (unsigned int)SpatialAudioDeviceStateWriter;
      v16 = 741LL;
      goto LABEL_11;
    }
    if ( !*((_QWORD *)this + 10) )
    {
      SpatialAudioConfigureDevice = -2147418113;
      v16 = 742LL;
      goto LABEL_10;
    }
    if ( !CSpatialProperties::s_isSpatialAudioAllowedOnPlatform )
    {
      v22 = (_DWORD *)*((_QWORD *)this + 6);
      if ( *v22 > 4u && tlgKeywordOn((__int64)v22, 16LL) )
      {
        *(_QWORD *)v57 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v23,
          byte_1801AC657,
          v24,
          v25,
          (const WCHAR **)v57);
      }
      v26 = 1;
      goto LABEL_31;
    }
    if ( v11 )
    {
      CSpatialProperties::SignalSpatialRelatedChange(*((_DWORD **)this + 6), *((_QWORD *)this + 7), 1);
      return 0LL;
    }
    v27 = v56;
    if ( !v56 )
    {
      v26 = 0;
LABEL_31:
      CSpatialProperties::ClearSpatialAudioSettings((_RTL_CRITICAL_SECTION *)this, v26);
      return 0LL;
    }
    *((_DWORD *)this + 1924) = 1;
    v28 = 0;
    v29 = v54;
    while ( 1 )
    {
      if ( v28 >= 5u )
      {
        return 0LL;
      }
      memset(&v60, 0, sizeof(v60));
      if ( v28 == 3 )
      {
        v30 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v30 > 2u )
        {
          if ( tlgKeywordOn((__int64)v30, 16LL) )
          {
            v52[0] = *((_WORD *)this + 3848);
            v54 = (struct EffectPack *)v4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>>(
              v31,
              byte_1801AC690,
              v32,
              v33,
              (const WCHAR **)&v54,
              (__int64)v52);
          }
          v27 = v56;
        }
      }
      CSpatialProperties::SetSpatialAudioSettingsInternal(this, (const WCHAR *)v29, 0, v27, &v60);
      EnterCriticalSection((LPCRITICAL_SECTION)this);
      v55 = (_RTL_CRITICAL_SECTION *)this;
      v34 = *((_DWORD *)this + 1924);
      if ( !v34 )
      {
        goto LABEL_44;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        goto LABEL_47;
      }
      v36 = v35 - 1;
      if ( v36 )
      {
        v37 = v36 == 1;
        v38 = (_DWORD *)*((_QWORD *)this + 6);
        if ( !v37 )
        {
          CSpatialProperties::SignalSpatialRelatedChange(v38, *((_QWORD *)this + 7), 3);
LABEL_44:
          v39 = (_DWORD *)*((_QWORD *)this + 6);
          if ( *v39 > 2u && tlgKeywordOn((__int64)v39, 16LL) )
          {
            LOWORD(v53) = *((_WORD *)this + 3848);
            v52[0] = v28;
            v54 = (struct EffectPack *)v4;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
              v40,
              byte_1801AC5AB,
              v41,
              v42,
              (const WCHAR **)&v54,
              (__int64)v52,
              (__int64)&v53);
          }
LABEL_47:
          *((_DWORD *)this + 1924) = 0;
          goto LABEL_48;
        }
        if ( *v38 > 4u && tlgKeywordOn((__int64)v38, 16LL) )
        {
          v52[0] = *((_WORD *)this + 3848);
          LOWORD(v53) = v28;
          v54 = (struct EffectPack *)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
            v43,
            byte_1801AC604,
            v44,
            v45,
            (const WCHAR **)&v54,
            (__int64)&v53,
            (__int64)v52);
        }
        *((_DWORD *)this + 1924) = 1;
      }
      else
      {
        v46 = (_DWORD *)*((_QWORD *)this + 6);
        if ( *v46 > 4u && tlgKeywordOn((__int64)v46, 16LL) )
        {
          LOWORD(v53) = *((_WORD *)this + 3848);
          v52[0] = v28;
          v54 = (struct EffectPack *)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
            v47,
            byte_1801AC604,
            v48,
            v49,
            (const WCHAR **)&v54,
            (__int64)v52,
            (__int64)&v53);
        }
        *((_DWORD *)this + 1924) = 0;
        CSpatialProperties::SignalSpatialRelatedChange(*((_DWORD **)this + 6), *((_QWORD *)this + 7), 2);
      }
LABEL_48:
      if ( !*((_DWORD *)this + 1924) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v55);
        return 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v55);
      ++v28;
      v27 = v56;
    }
  }
  v16 = 735LL;
LABEL_10:
  v17 = (unsigned int)SpatialAudioConfigureDevice;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproperties.cpp",
    (const char *)v17);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v5);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v6);
  v18 = (__int64 *)((char *)this + 80);
LABEL_64:
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(v18);
  return (unsigned int)SpatialAudioConfigureDevice;
}
