/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800463DC
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801FF45C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x18023B820 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800466AC (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18018694C (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  void *v5; // r9
  void *appended; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v9; // rcx
  const struct Microsoft::Diagnostics::ConditionalTimer::Config *v10; // rdx
  __int64 v11; // rcx
  __int128 *v12; // rax
  __int128 v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-19h]
  int v15; // [rsp+50h] [rbp-11h]
  __int128 v16; // [rsp+58h] [rbp-9h] BYREF
  __int64 v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+Fh]
  _BYTE Src[48]; // [rsp+78h] [rbp+17h] BYREF

  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"TimerConfig: ");
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 8);
  v4 = *((_QWORD *)this + 3);
  *(_QWORD *)&v13 = v3;
  *((_QWORD *)&v13 + 1) = v4;
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v5);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ");
  LOBYTE(v8) = v2 != 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, v8);
  if ( v2 )
  {
    v12 = (__int128 *)*((_QWORD *)this + 9);
    v16 = *v12;
    v17 = *((_QWORD *)v12 + 2);
    v18 = *((_DWORD *)v12 + 6);
  }
  else
  {
    v13 = *(_OWORD *)((char *)this + 40);
    v14 = *((_QWORD *)this + 7);
    v15 = *((_DWORD *)this + 16);
  }
  v10 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v13;
  if ( v2 )
    v10 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v16;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v9,
    v10,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, Src, &unk_180472C20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
