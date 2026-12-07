/*
 * XREFs of KeIdleSpecCtrl
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     PoIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIdleSpecCtrl(__int64 a1, int a2, _DWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  signed __int16 v8; // tt
  __int16 v9; // cx
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  signed __int16 v15; // tt
  int v16; // [rsp+10h] [rbp+10h]

  if ( a2 )
  {
    v10 = 0;
    if ( (*(_BYTE *)(a1 + 1756) & 1) != 0 )
    {
      v11 = *(_WORD *)(a1 + 1766);
      if ( v11 )
      {
        *(_WORD *)(a1 + 1752) |= 1u;
        v10 = v11;
      }
    }
    _m_prefetchw((const void *)(a1 + 1760));
    v12 = *(_WORD *)(a1 + 1760);
    if ( (v12 & 4) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 1752) & 1) != 0 )
      {
        v13 = *(_WORD *)(a1 + 1766);
        if ( (v13 & 3) == 0 )
        {
          v10 |= 2u;
          *(_WORD *)(a1 + 1766) = v13 | 2;
          __writemsr(0x48u, v13 | 2u);
        }
      }
      _InterlockedOr16((volatile signed __int16 *)(a1 + 1760), 2u);
      v14 = *(_QWORD *)(a1 + 11696);
      _m_prefetchw((const void *)(v14 + 1760));
      do
      {
        v15 = *(_WORD *)(v14 + 1760);
      }
      while ( v15 != _InterlockedCompareExchange16((volatile signed __int16 *)(v14 + 1760), v15 & 0xFFE4 | 0xA, v15) );
    }
    v16 = v10;
    if ( (*(_BYTE *)(a1 + 1756) & 0x40) != 0 )
    {
      HIWORD(v16) = *(_WORD *)(a1 + 44714);
    }
    result = v12;
    *a3 = v16;
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 11696);
      _m_prefetchw((const void *)(v7 + 1760));
      do
      {
        v8 = *(_WORD *)(v7 + 1760);
      }
      while ( v8 != _InterlockedCompareExchange16((volatile signed __int16 *)(v7 + 1760), v8 & 0xFFF5 | 2, v8) );
      if ( (*(_WORD *)(a1 + 1760) & 0x10) == 0 )
      {
        v9 = *(_WORD *)(a1 + 1766);
        if ( (v9 & 2) != 0 )
        {
          *(_WORD *)(a1 + 1766) = v9 & 0xFFFD;
          __writemsr(0x48u, v9 & 0xFFFD);
        }
      }
    }
    result = 0LL;
    *(_WORD *)(a1 + 1752) &= ~1u;
  }
  return result;
}
