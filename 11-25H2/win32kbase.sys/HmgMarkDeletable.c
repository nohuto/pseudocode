/*
 * XREFs of HmgMarkDeletable
 * Callers:
 *     GreMarkDeletableBitmap
 *     GreMarkDeletableRgn
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkDeletable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  char v5; // si
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  __int16 v10; // [rsp+2Ch] [rbp-1Ch]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v5 = a2;
  v8 = 0LL;
  v6 = a1;
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v8, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 1);
  if ( v9 )
  {
    if ( *(_BYTE *)(v8 + 14) == v5 && *(_WORD *)(v8 + 12) == HIWORD(v6) )
    {
      *(_BYTE *)(v8 + 15) &= ~1u;
      v4 = 1;
    }
    else
    {
      HIBYTE(v10) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  return v4;
}
