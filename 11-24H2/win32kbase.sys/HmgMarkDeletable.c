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

__int64 __fastcall HmgMarkDeletable(__int64 a1, char a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+2Ch] [rbp-1Ch]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v6 = 0LL;
  v4 = a1;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v6, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 1);
  if ( v7 )
  {
    if ( *(_BYTE *)(v6 + 14) == a2 && *(_WORD *)(v6 + 12) == HIWORD(v4) )
    {
      *(_BYTE *)(v6 + 15) &= ~1u;
      v2 = 1;
    }
    else
    {
      HIBYTE(v8) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
  return v2;
}
