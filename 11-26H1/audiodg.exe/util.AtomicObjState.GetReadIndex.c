/*
 * XREFs of ?GetReadIndex@AtomicObjState@util@@QEAAIAEAUatomicStorage@12@AEA_N@Z
 * Callers:
 *     ??0ReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@V?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@@Z
 * Callees:
 *     ?_atomicCompareExchange32@util@@YA_NAECIAEAII@Z
 *     ?_atomicRead32@util@@YAIAECI@Z
 */

__int64 __fastcall util::AtomicObjState::GetReadIndex(
        util::AtomicObjState *this,
        struct util::AtomicObjState::atomicStorage *a2,
        bool *a3)
{
  unsigned int v4; // eax
  _DWORD *v5; // r11
  bool v6; // zf
  bool *v7; // r8
  int v8; // r8d
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h]
  __int16 v12; // [rsp+3Ch] [rbp+14h]

  v4 = util::_atomicRead32(a2, (volatile unsigned int *)a2);
  v6 = v4 == *v5;
  v10 = v4;
  *v7 = !v6;
  if ( !v6 )
  {
    v11 = 83887106;
    v12 = 769;
    while ( !util::_atomicCompareExchange32(a2, &v10, (unsigned int *)*((unsigned __int8 *)&v11 + (v4 & 0xFFFFFFF7))) )
    {
      v4 = v10;
    }
    *v5 = v8;
  }
  return *v5 >> 1;
}
