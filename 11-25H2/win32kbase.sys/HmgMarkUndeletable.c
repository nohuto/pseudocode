/*
 * XREFs of HmgMarkUndeletable
 * Callers:
 *     ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bInitICM
 *     GreMarkUndeletableBitmap
 *     GreMarkUndeletableBrush
 *     GreMarkUndeletableRgn
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkUndeletable(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int16 v5; // ebx^2
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  char v10; // [rsp+2Dh] [rbp-1Bh]

  v5 = WORD1(a1);
  v6 = 0;
  HANDLELOCK::HANDLELOCK((__int64)&v8, a1, 0LL, a4);
  if ( v9 )
  {
    if ( *(_BYTE *)(v8 + 14) == a2 && *(_WORD *)(v8 + 12) == v5 )
    {
      *(_BYTE *)(v8 + 15) |= 1u;
      v6 = 1;
    }
    else
    {
      v10 = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  return v6;
}
