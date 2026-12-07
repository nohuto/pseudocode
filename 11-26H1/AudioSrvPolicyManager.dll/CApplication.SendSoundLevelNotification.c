/*
 * XREFs of ?SendSoundLevelNotification@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SendPBMNotification@CProcess@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     _tlgKeywordOn
 *     McTemplateU0zq_EventWriteTransfer
 */

void __fastcall CApplication::SendSoundLevelNotification(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rcx
  __int64 *Next; // rax
  __int64 v7; // rdi
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  void *v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v16 = *(_QWORD **)(a1 + 72);
  while ( v16 )
  {
    Next = ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(v5, &v16);
    v7 = *Next;
    if ( (*(_BYTE *)(*Next + 448) & 1) != 0 && !*(_DWORD *)(v7 + 416) )
    {
      v8 = AudioSrvPolicyManagerTelemetryProvider::Provider();
      if ( *(_DWORD *)v8 > 4u && tlgKeywordOn((__int64)v8, 0x20000LL, v8) )
      {
        v13 = *(_DWORD *)(v7 + 160);
        v14 = *(void **)(a1 + 24);
        v15 = v13;
        v17 = *(_QWORD *)(a1 + 696);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v11,
          byte_18005B369,
          v11,
          v12,
          &v14,
          (__int64)&v17,
          (__int64)&v15);
      }
      if ( Microsoft_Windows_AudioEnableBits < 0 )
      {
        McTemplateU0zq_EventWriteTransfer(v10, v9, *(const wchar_t **)(a1 + 24), a2);
      }
      CProcess::SendPBMNotification(v7, 0);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
