/*
 * XREFs of ??0EndpointTypeState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1802354A8
 * Callers:
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1802351E0 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EndpointTypeState::EndpointTypeState(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // r11
  __int64 v8; // r10
  __int64 v9; // r11

  *(_WORD *)a1 = *(_WORD *)a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  std::wstring::wstring(a1 + 24, a2 + 24);
  std::wstring::wstring(v3 + 56, v2 + 56);
  *(_OWORD *)(v5 + 88) = *(_OWORD *)(v4 + 88);
  std::wstring::wstring(v5 + 104, v4 + 104);
  *(_DWORD *)(v7 + 136) = *(_DWORD *)(v6 + 32);
  *(_QWORD *)(v7 + 144) = *(_QWORD *)(v6 + 40);
  std::wstring::wstring(v7 + 152, v8 + 152);
  return v9;
}
