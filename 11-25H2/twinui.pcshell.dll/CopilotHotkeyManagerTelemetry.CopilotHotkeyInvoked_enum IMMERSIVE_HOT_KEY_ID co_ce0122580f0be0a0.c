/*
 * XREFs of ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBG$$QEAI2AEAU_GUID@@@Z
 * Callers:
 *     ??$?RAEBU?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_e0b4c11e34a0f506294f9806534489f0_@@QEBA?A_PAEBU?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@AEBW4AsyncStatus@234@@Z
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?LaunchAppByAumid@CopilotHotkeyManager@@AEAA_NQEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
        int *a1,
        const WCHAR **a2,
        struct IUnknown *a3,
        int *a4,
        __int128 *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int128 v13; // xmm0
  int v15; // [rsp+58h] [rbp+Fh] BYREF
  int lpVtbl; // [rsp+5Ch] [rbp+13h] BYREF
  int v17; // [rsp+60h] [rbp+17h] BYREF
  __int64 v18; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 *v19; // [rsp+70h] [rbp+27h] BYREF
  const WCHAR *v20; // [rsp+78h] [rbp+2Fh] BYREF
  __int128 v21; // [rsp+80h] [rbp+37h] BYREF

  v9 = CopilotHotkeyManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x800000000000LL);
    if ( (_BYTE)v9 )
    {
      v19 = &v21;
      v15 = *a4;
      v13 = *a5;
      lpVtbl = (int)a3->lpVtbl;
      v20 = *a2;
      v17 = *a1;
      v18 = 0x2000000LL;
      v21 = v13;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                     v12,
                     byte_18089FB71,
                     v10,
                     v11,
                     (__int64)&v17,
                     &v20,
                     (__int64)&lpVtbl,
                     (__int64)&v15,
                     (__int64 *)&v19,
                     (__int64)&v18);
    }
  }
  return (char)v9;
}
