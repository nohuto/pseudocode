/*
 * XREFs of RtlpHpSegMgrVaCtxInsert
 * Callers:
 *     RtlpHpSegMgrAllocate
 * Callees:
 *     RtlpHpSegMgrLock
 *     RtlpHpSegMgrUnlock
 *     RtlpHpVaMgrCtxQuery
 */

void __fastcall RtlpHpSegMgrVaCtxInsert(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rsi
  __int16 v4; // ax
  unsigned __int64 v5; // rbx
  char v6; // al
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E687D8, a2, (__int64)&v7);
  v3 = (unsigned __int16 *)v8;
  v4 = *(_WORD *)v8;
  *(_WORD *)v8 ^= (*(_WORD *)v8 ^ (*(_WORD *)v8 + 1)) & 0x7FF;
  if ( (v4 ^ (v4 ^ (v4 + 1)) & 0x7FF) < 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1));
    v3 = (unsigned __int16 *)v8;
  }
  v5 = (unsigned __int64)*v3 >> 15;
  v6 = RtlpHpSegMgrLock(a1);
  *((_QWORD *)v3 + 1) = *(_QWORD *)(a1 + 8 * v5 + 120);
  *(_QWORD *)(a1 + 8 * v5 + 120) = v3 + 4;
  RtlpHpSegMgrUnlock(a1, v6);
}
