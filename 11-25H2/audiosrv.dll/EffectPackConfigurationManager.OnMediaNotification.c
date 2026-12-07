/*
 * XREFs of ?OnMediaNotification@EffectPackConfigurationManager@@UEAAJPEAUMEDIA_NOTIFICATION_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddEffectPackConfigurationToList@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 *     ?DeleteRegistryEntry@EffectPackConfigurationManager@@CAXU_GUID@@@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?RemoveEffectPackConfigurationFromList@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?SkipVoiceClarityEffectPack@EffectPackConfigurationManager@@AEAA_NU_GUID@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall EffectPackConfigurationManager::OnMediaNotification(
        __int64 **this,
        struct MEDIA_NOTIFICATION_BLOCK *a2)
{
  const char *v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // ebx
  EffectPackConfigurationManager *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  struct CSerialWorkQueue *v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  struct CSerialWorkQueue *SerialWorkQueue; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  const char *v19; // [rsp+28h] [rbp-41h]
  __int64 v20; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+40h] [rbp-29h]
  __int128 v23; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall ***v24)(); // [rsp+70h] [rbp+7h]
  _BYTE v25[24]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v26; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !a2 )
  {
    v3 = "NULL Media Notification Block";
    v4 = 22LL;
LABEL_3:
    v5 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      v4,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)v3,
      v19);
    return v5;
  }
  if ( *(_DWORD *)a2 < 0x18u )
  {
    v3 = "Invalid Media Notification Block size";
    v4 = 23LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a2 + 1) != 0x400000 )
  {
    v3 = "Incorrect Media Notification Block";
    v4 = 24LL;
    goto LABEL_3;
  }
  v7 = *((_DWORD *)a2 + 6);
  v26 = *(_OWORD *)((char *)a2 + 28);
  v8 = (EffectPackConfigurationManager *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 4u && tlgKeywordOn((__int64)v8, 2048LL) )
  {
    LODWORD(v20) = v7;
    *(_QWORD *)v25 = &v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      (__int64)v8,
      byte_1801A743E,
      v9,
      v10,
      (__int64 *)v25,
      (__int64)&v20);
  }
  *(_OWORD *)v25 = v26;
  if ( v7 == 2 )
  {
    EffectPackConfigurationManager::RemoveEffectPackConfigurationFromList(this, (struct _GUID *)v25);
    wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
      &v20,
      (__int64)this);
    SerialWorkQueue = GetSerialWorkQueue();
    wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
      v25,
      v20);
    v16 = *(_QWORD *)v25;
    *(_QWORD *)v25 = 0LL;
    v21 = off_1801771C8;
    v22 = v16;
    v24 = &v21;
    *(_OWORD *)&v25[8] = v26;
    v23 = v26;
    v17 = CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, (__int64 *)&v21);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        69LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
        (const char *)(unsigned int)v17);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
    *(_OWORD *)v25 = v26;
    EffectPackConfigurationManager::DeleteRegistryEntry((struct _GUID *)v25, v18);
LABEL_22:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
    return 0LL;
  }
  if ( !EffectPackConfigurationManager::SkipVoiceClarityEffectPack(v8, (struct _GUID *)v25) )
  {
    *(_OWORD *)v25 = v26;
    v11 = EffectPackConfigurationManager::AddEffectPackConfigurationToList(
            (EffectPackConfigurationManager *)this,
            (struct _GUID *)v25);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        51LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
        (const char *)(unsigned int)v11);
      return v5;
    }
    wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
      &v20,
      (__int64)this);
    v12 = GetSerialWorkQueue();
    wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
      v25,
      v20);
    v13 = *(_QWORD *)v25;
    *(_QWORD *)v25 = 0LL;
    v21 = off_180177198;
    v22 = v13;
    v24 = &v21;
    *(_OWORD *)&v25[8] = v26;
    v23 = v26;
    v14 = CSerialWorkQueue::QueueWorkItem((__int64)v12, (__int64 *)&v21);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
        (const char *)(unsigned int)v14);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
    goto LABEL_22;
  }
  return 0LL;
}
