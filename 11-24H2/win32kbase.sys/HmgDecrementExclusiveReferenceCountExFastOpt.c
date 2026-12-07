/*
 * XREFs of ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 * Callers:
 *     ?HmgDecrementExclusiveReferenceCountEx@@YAXPEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgDecrementExclusiveReferenceCountExFastOpt(__int64 a1, unsigned int *a2, int a3, int *a4)
{
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  __int16 v10; // [rsp+2Ch] [rbp-1Ch]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a4 = 0;
  if ( a3 == 3 || !a3 )
  {
    v6 = *a2;
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    v11 = a1;
    HANDLELOCK::vLockHandle((HANDLELOCK *)&v8, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, a3 | 5);
    if ( v9 )
    {
      if ( (*(_BYTE *)(v8 + 15) & 8) == 0 || a2[2] || (v7 = 1, *((_WORD *)a2 + 6) != 1) )
      {
        v7 = 0;
      }
      *a4 = v7;
      OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)a2);
      HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  }
}
