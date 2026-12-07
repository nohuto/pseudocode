/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 * Callers:
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z
 *     ??$ShellHookDirectDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // eax
  EVENT_DESCRIPTOR v8; // [rsp+38h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int8 *v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-40h]
  int v12; // [rsp+6Ch] [rbp-3Ch]
  __int64 v13; // [rsp+70h] [rbp-38h]
  __int64 v14; // [rsp+78h] [rbp-30h]
  __int64 v15; // [rsp+80h] [rbp-28h]
  __int64 v16; // [rsp+88h] [rbp-20h]

  v15 = a6;
  v13 = a5;
  *(_DWORD *)&v8.Id = *a2 << 24;
  *(_DWORD *)&v8.Level = *(unsigned __int16 *)(a2 + 1);
  v8.Keyword = *(_QWORD *)(a2 + 3);
  v9.Ptr = *(_QWORD *)(a1 + 8);
  v16 = 8LL;
  v14 = 4LL;
  v9.Size = *(unsigned __int16 *)v9.Ptr;
  v6 = *(unsigned __int16 *)(a2 + 11);
  v9.Reserved = 2;
  v10 = a2 + 11;
  v11 = v6;
  v12 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &v8, 0LL, 0LL, 4u, &v9);
}
