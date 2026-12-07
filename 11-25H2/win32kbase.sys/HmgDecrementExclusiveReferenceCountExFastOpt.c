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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]
  __int64 v14; // [rsp+30h] [rbp-18h]

  *a4 = 0;
  if ( a3 == 3 || !a3 )
  {
    v6 = *a2;
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = a1;
    HANDLELOCK::vLockHandle((HANDLELOCK *)&v11, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, a3 | 5);
    if ( v12 )
    {
      if ( (*(_BYTE *)(v11 + 15) & 8) == 0 || a2[2] || (v10 = 1, *((_WORD *)a2 + 6) != 1) )
      {
        v10 = 0;
      }
      *a4 = v10;
      OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)a2, v7, v8, v9);
      HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  }
}
