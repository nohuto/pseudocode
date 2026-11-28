/*
 * XREFs of ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x18014CD54
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementPerBufferSequenceNumber(
        __int64 a1,
        _OWORD *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  __int128 v19; // [rsp+20h] [rbp-50h] BYREF
  __int128 Src; // [rsp+38h] [rbp-38h] BYREF
  __m128i si128; // [rsp+48h] [rbp-28h]

  v6 = a4;
  v7 = a3;
  *(_QWORD *)&v19 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings)[2 * v7];
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v19, v10, v11);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings)[2 * (unsigned int)v6];
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v19, v12, v13);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings)[2 * a5];
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v19, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L":", v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(
    &Src,
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (a6 + 2 * (a5 + 2 * (v7 + v6 + 188 + 2LL * v7))))));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
