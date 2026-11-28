/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CC25C
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180280950 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800CC510 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rdx
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v14; // rcx
  const struct Microsoft::Diagnostics::ConditionalTimer::Config *v15; // rdx
  __int64 v16; // rcx
  __int128 *v17; // rax
  __int128 v18; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-19h]
  int v20; // [rsp+50h] [rbp-11h]
  __int128 v21; // [rsp+58h] [rbp-9h] BYREF
  __int64 v22; // [rsp+68h] [rbp+7h]
  int v23; // [rsp+70h] [rbp+Fh]
  __int16 Src[24]; // [rsp+78h] [rbp+17h] BYREF

  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"TimerConfig: ", v3, v4);
  v8 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) > 7uLL )
    v8 = (char *)*((_QWORD *)this + 1);
  *(_QWORD *)&v18 = v8;
  *((_QWORD *)&v18 + 1) = *((_QWORD *)this + 3);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v18, v6, v7);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ", v10, v11);
  LOBYTE(v13) = v2 != 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v13);
  if ( v2 )
  {
    v17 = (__int128 *)*((_QWORD *)this + 9);
    v21 = *v17;
    v22 = *((_QWORD *)v17 + 2);
    v23 = *((_DWORD *)v17 + 6);
  }
  else
  {
    v18 = *(_OWORD *)((char *)this + 40);
    v19 = *((_QWORD *)this + 7);
    v20 = *((_DWORD *)this + 16);
  }
  v15 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v18;
  if ( v2 )
    v15 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v21;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v14,
    v15,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v16, (__int64)Src, (__int64)&unk_180487C90);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
