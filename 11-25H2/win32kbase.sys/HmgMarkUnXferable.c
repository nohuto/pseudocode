/*
 * XREFs of HmgMarkUnXferable
 * Callers:
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkUnXferable(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int16 v5; // ebx^2
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  char v12; // [rsp+2Dh] [rbp-1Bh]

  v5 = WORD1(a1);
  v6 = 0;
  HANDLELOCK::HANDLELOCK((__int64)&v10, a1, 3LL, a4);
  if ( v11 )
  {
    v7 = v10;
    if ( *(_BYTE *)(v10 + 14) == a2
      && *(_WORD *)(v10 + 12) == v5
      && (v8 = *(_DWORD *)(v10 + 8) & 0xFFFFFFFE, v8 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
    {
      *(_BYTE *)(v7 + 15) &= ~0x20u;
      v6 = 1;
    }
    else
    {
      v12 = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v10);
  return v6;
}
