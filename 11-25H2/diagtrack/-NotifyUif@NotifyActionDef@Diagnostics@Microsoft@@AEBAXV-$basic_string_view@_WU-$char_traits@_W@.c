/*
 * XREFs of ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x180340DFC
 * Callers:
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340CE0 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012A3F4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x180179B00 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ProcessUifEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhstring@param@3@AEBUhresult@3@@Z @ 0x18034156C (-ProcessUifEscalation2@-$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feed.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::NotifyActionDef::NotifyUif(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r8
  __int16 v6; // dx
  __int16 v7; // cx
  __int64 v8; // rax
  char v9; // r9
  __int16 v10; // r8
  __int16 v11; // dx
  int v12; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp+7h] BYREF
  int v15; // [rsp+60h] [rbp+27h] BYREF
  __int16 v16; // [rsp+64h] [rbp+2Bh]
  __int16 v17; // [rsp+66h] [rbp+2Dh]
  char v18; // [rsp+68h] [rbp+2Fh]
  char v19; // [rsp+69h] [rbp+30h]
  char v20; // [rsp+6Ah] [rbp+31h]
  char v21; // [rsp+6Bh] [rbp+32h]
  char v22; // [rsp+6Ch] [rbp+33h]
  char v23; // [rsp+6Dh] [rbp+34h]
  char v24; // [rsp+6Eh] [rbp+35h]
  char v25; // [rsp+6Fh] [rbp+36h]
  int v26; // [rsp+70h] [rbp+37h] BYREF
  __int16 v27; // [rsp+74h] [rbp+3Bh]
  __int16 v28; // [rsp+76h] [rbp+3Dh]
  char v29; // [rsp+78h] [rbp+3Fh]
  char v30; // [rsp+79h] [rbp+40h]
  char v31; // [rsp+7Ah] [rbp+41h]
  char v32; // [rsp+7Bh] [rbp+42h]
  char v33; // [rsp+7Ch] [rbp+43h]
  char v34; // [rsp+7Dh] [rbp+44h]
  char v35; // [rsp+7Eh] [rbp+45h]
  char v36; // [rsp+7Fh] [rbp+46h]

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)v13);
  v12 = 0;
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, a2);
  v5 = *(_BYTE *)(a3 + 20);
  v6 = *(_WORD *)(a3 + 18);
  v7 = *(_WORD *)(a3 + 16);
  v15 = *(_DWORD *)(a3 + 12);
  v16 = v7;
  v17 = v6;
  v18 = v5;
  v19 = *(_BYTE *)(a3 + 21);
  v20 = *(_BYTE *)(a3 + 22);
  v21 = *(_BYTE *)(a3 + 23);
  v22 = *(_BYTE *)(a3 + 24);
  v23 = *(_BYTE *)(a3 + 25);
  v24 = *(_BYTE *)(a3 + 26);
  v25 = *(_BYTE *)(a3 + 27);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  v9 = *(_BYTE *)(v8 + 8);
  v10 = *(_WORD *)(v8 + 6);
  v11 = *(_WORD *)(v8 + 4);
  v26 = *(_DWORD *)v8;
  v27 = v11;
  v28 = v10;
  v29 = v9;
  v30 = *(_BYTE *)(v8 + 9);
  v31 = *(_BYTE *)(v8 + 10);
  v32 = *(_BYTE *)(v8 + 11);
  v33 = *(_BYTE *)(v8 + 12);
  v34 = *(_BYTE *)(v8 + 13);
  v35 = *(_BYTE *)(v8 + 14);
  v36 = *(_BYTE *)(v8 + 15);
  winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation2(
    (unsigned int)v13,
    (unsigned int)&v26,
    (unsigned int)&v15,
    (unsigned int)v14,
    (__int64)&v12);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)v13);
}
