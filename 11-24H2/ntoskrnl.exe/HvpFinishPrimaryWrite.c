/*
 * XREFs of HvpFinishPrimaryWrite
 * Callers:
 *     HvWriteHivePrimaryFile
 * Callees:
 *     CmpLockRegistry
 *     CmpLogEvent
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall HvpFinishPrimaryWrite(__int64 a1, char a2, unsigned __int8 a3, char a4)
{
  _DWORD *v4; // rsi
  char v5; // r15
  int v6; // edi
  int v7; // ebp

  v4 = (_DWORD *)(a1 + 4224);
  v5 = 0;
  v6 = a3;
  v7 = *(_DWORD *)(a1 + 160) & 0x100;
  if ( (a2 == (v7 != 0) || ((*v4 >> 1) & 1) != a3) && !a4 )
  {
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(a1);
    v5 = 1;
  }
  if ( a2 )
  {
    if ( v7 )
    {
      *(_DWORD *)(a1 + 160) &= ~0x100u;
    }
  }
  else if ( !v7 )
  {
    CmpLogEvent(&REG_EVENT_FLUSH_IO_FAIL, -1073741491, (unsigned __int16 *)(a1 + 1840));
    *(_DWORD *)(a1 + 160) |= 0x100u;
  }
  if ( ((*v4 >> 1) & 1) != v6 )
  {
    *v4 ^= ((unsigned __int8)*v4 ^ (unsigned __int8)(2 * v6)) & 2;
  }
  if ( v5 )
  {
    HvUnlockHiveFlusherExclusive(a1);
    CmpUnlockRegistry();
  }
}
