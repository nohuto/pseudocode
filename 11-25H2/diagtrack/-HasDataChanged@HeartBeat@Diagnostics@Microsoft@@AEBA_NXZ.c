/*
 * XREFs of ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FAF40
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181E28 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::HasDataChanged(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // r9
  int v15; // r10d
  _DWORD *v16; // r9
  int v17; // r10d

  return !*((_BYTE *)this + 52)
      || (unsigned __int8)std::bitset<11>::test((char *)this + 48, 0LL)
      && (*(_DWORD *)(v2 + 112) != (_DWORD)v3
       || *(_DWORD *)(v2 + 116) != (_DWORD)v3
       || *(_QWORD *)(v2 + 136) != v3
       || *(_DWORD *)(v2 + 120) != (_DWORD)v3
       || *(_DWORD *)(v2 + 124) != (_DWORD)v3
       || *(_DWORD *)(v2 + 128) != (_DWORD)v3
       || *(_DWORD *)(v2 + 132) != (_DWORD)v3)
      || (unsigned __int8)std::bitset<11>::test(v1, 1LL)
      && (*(_DWORD *)(v5 + 188) != (_DWORD)v6
       || *(_DWORD *)(v5 + 148) != (_DWORD)v6
       || *(_DWORD *)(v5 + 160) != (_DWORD)v6
       || *(_DWORD *)(v5 + 164) != (_DWORD)v6
       || *(_DWORD *)(v5 + 156) != (_DWORD)v6
       || *(_DWORD *)(v5 + 176) != (_DWORD)v6
       || *(_DWORD *)(v5 + 180) != (_DWORD)v6
       || *(_DWORD *)(v5 + 144) != (_DWORD)v6
       || *(_DWORD *)(v5 + 168) != (_DWORD)v6
       || *(_DWORD *)(v5 + 172) != (_DWORD)v6
       || *(_DWORD *)(v5 + 152) != (_DWORD)v6
       || *(_DWORD *)(v5 + 184) != (_DWORD)v6
       || *(_QWORD *)(v5 + 192) != v6
       || *(_DWORD *)(v5 + 200) != (_DWORD)v6
       || *(_DWORD *)(v5 + 328) != (_DWORD)v6
       || *(_QWORD *)(v5 + 312) != v6)
      || (unsigned __int8)std::bitset<11>::test(v4, 2LL)
      || (unsigned __int8)std::bitset<11>::test(v8, 3LL)
      && (*(_DWORD *)(v10 + 208) != (_DWORD)v11
       || *(_DWORD *)(v10 + 220) != (_DWORD)v11
       || *(_DWORD *)(v10 + 212) != (_DWORD)v11
       || *(_DWORD *)(v10 + 216) != (_DWORD)v11
       || *(_DWORD *)(v10 + 228) != (_DWORD)v11
       || *(_QWORD *)(v10 + 248) != v11
       || *(_DWORD *)(v10 + 232) != (_DWORD)v11
       || *(_DWORD *)(v10 + 236) != (_DWORD)v11
       || *(_DWORD *)(v10 + 256) != (_DWORD)v11
       || *(_DWORD *)(v10 + 240) != (_DWORD)v11
       || *(_DWORD *)(v10 + 260) != (_DWORD)v11)
      || (unsigned __int8)std::bitset<11>::test(v9, 4LL)
      || (unsigned __int8)std::bitset<11>::test(v12, 5LL) && (v14[68] != v15 || v14[66] != v15 || v14[67] != v15)
      || (unsigned __int8)std::bitset<11>::test(v13, 6LL)
      && (v16[69] != v17 || v16[72] != v17 || v16[70] != v17 || v16[71] != v17 || v16[66] != v17 || v16[67] != v17)
      || (unsigned __int8)std::bitset<11>::test(v16 + 12, 8LL) != 0;
}
