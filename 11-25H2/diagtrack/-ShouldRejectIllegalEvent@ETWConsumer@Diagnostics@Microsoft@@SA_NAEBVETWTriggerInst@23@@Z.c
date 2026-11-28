/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180100550
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        const struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-11h] BYREF
  void *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+Fh]
  int v9; // [rsp+5Ch] [rbp+13h]
  void *v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+6Ch] [rbp+23h]
  _DWORD *v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]
  __int64 v16; // [rsp+80h] [rbp+37h]
  _DWORD v17[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 96LL))(a1) != -1 )
    return 0;
  if ( (unsigned int)dword_1804643B0 > 2 && (qword_1804643C0 & 1) != 0 && (qword_1804643C8 & 1) == qword_1804643C8 )
  {
    v3 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 120LL))(a1)
                   + 32);
    v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 120LL))(a1);
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 16);
    v13 = v17;
    v14 = 2;
    v15 = 0;
    v16 = v5;
    v17[0] = (unsigned __int16)(2 * v3);
    v17[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 1LL;
    UserData = off_1804643B8;
    v8 = *(unsigned __int16 *)off_1804643B8;
    v9 = 2;
    v10 = &unk_180408DF7;
    v11 = 66;
    v12 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 1;
}
