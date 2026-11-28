/*
 * XREFs of ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1803570AC
 * Callers:
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180356F90 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E4198 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ProcessUifEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@0AEBUhstring@param@3@AEBUhresult@3@@Z @ 0x1803577E0 (-ProcessUifEscalation2@-$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feed.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::NotifyActionDef::NotifyUif(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // cl
  char v6; // dl
  __int64 v7; // rax
  char v8; // r8
  char v9; // r9
  char v10; // r10
  char v11; // r11
  char v12; // si
  char v13; // r14
  __int16 v14; // dx
  __int16 v15; // cx
  int v16; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v18[32]; // [rsp+40h] [rbp-9h] BYREF
  int v19; // [rsp+60h] [rbp+17h] BYREF
  __int16 v20; // [rsp+64h] [rbp+1Bh]
  __int16 v21; // [rsp+66h] [rbp+1Dh]
  char v22; // [rsp+68h] [rbp+1Fh]
  char v23; // [rsp+69h] [rbp+20h]
  char v24; // [rsp+6Ah] [rbp+21h]
  char v25; // [rsp+6Bh] [rbp+22h]
  char v26; // [rsp+6Ch] [rbp+23h]
  char v27; // [rsp+6Dh] [rbp+24h]
  char v28; // [rsp+6Eh] [rbp+25h]
  char v29; // [rsp+6Fh] [rbp+26h]
  int v30; // [rsp+70h] [rbp+27h] BYREF
  __int16 v31; // [rsp+74h] [rbp+2Bh]
  __int16 v32; // [rsp+76h] [rbp+2Dh]
  char v33; // [rsp+78h] [rbp+2Fh]
  char v34; // [rsp+79h] [rbp+30h]
  char v35; // [rsp+7Ah] [rbp+31h]
  char v36; // [rsp+7Bh] [rbp+32h]
  char v37; // [rsp+7Ch] [rbp+33h]
  char v38; // [rsp+7Dh] [rbp+34h]
  char v39; // [rsp+7Eh] [rbp+35h]
  char v40; // [rsp+7Fh] [rbp+36h]

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)v17);
  v16 = 0;
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, a2);
  v5 = *(_BYTE *)(a3 + 20);
  v6 = *(_BYTE *)(a3 + 21);
  v19 = *(_DWORD *)(a3 + 12);
  v20 = *(_WORD *)(a3 + 16);
  v21 = *(_WORD *)(a3 + 18);
  v22 = v5;
  v23 = v6;
  v24 = *(_BYTE *)(a3 + 22);
  v25 = *(_BYTE *)(a3 + 23);
  v26 = *(_BYTE *)(a3 + 24);
  v27 = *(_BYTE *)(a3 + 25);
  v28 = *(_BYTE *)(a3 + 26);
  v29 = *(_BYTE *)(a3 + 27);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  v8 = *(_BYTE *)(v7 + 8);
  v9 = *(_BYTE *)(v7 + 9);
  v10 = *(_BYTE *)(v7 + 10);
  v11 = *(_BYTE *)(v7 + 11);
  LOBYTE(a2) = *(_BYTE *)(v7 + 12);
  LOBYTE(a3) = *(_BYTE *)(v7 + 13);
  v12 = *(_BYTE *)(v7 + 14);
  v13 = *(_BYTE *)(v7 + 15);
  v14 = *(_WORD *)(v7 + 6);
  v15 = *(_WORD *)(v7 + 4);
  v30 = *(_DWORD *)v7;
  v31 = v15;
  v32 = v14;
  v33 = v8;
  v34 = v9;
  v35 = v10;
  v36 = v11;
  v37 = a2;
  v38 = a3;
  v39 = v12;
  v40 = v13;
  winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessUifEscalation2(
    (unsigned int)v17,
    (unsigned int)&v30,
    (unsigned int)&v19,
    (unsigned int)v18,
    (__int64)&v16);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)v17);
}
