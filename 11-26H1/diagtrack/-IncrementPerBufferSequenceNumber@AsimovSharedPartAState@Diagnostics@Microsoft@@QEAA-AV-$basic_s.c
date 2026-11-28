/*
 * XREFs of ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x18019D99C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementPerBufferSequenceNumber(
        __int64 a1,
        __int64 a2,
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
  __int16 Src[24]; // [rsp+38h] [rbp-38h] BYREF

  v6 = a4;
  v7 = a3;
  *(_QWORD *)&v19 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings)[2 * v7];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v10, v11);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings)[2 * (unsigned int)v6];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v12, v13);
  v19 = *(_OWORD *)&(&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings)[2 * a5];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L":", v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(
    Src,
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (a6 + 2 * (a5 + 2 * (v7 + 197LL + v6 + 2LL * v7))))));
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
