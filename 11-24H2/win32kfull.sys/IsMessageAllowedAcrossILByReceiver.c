/*
 * XREFs of ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 */

__int64 __fastcall IsMessageAllowedAcrossILByReceiver(
        const struct tagPROCESSINFO *a1,
        struct tagWND *a2,
        unsigned __int16 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rax
  void **WindowMessageFilter; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rax

  v3 = *((_QWORD *)a1 + 105);
  v4 = 0;
  v5 = a3;
  v6 = 1;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 8 * ((unsigned __int64)a3 >> 13));
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 8LL * ((a3 >> 9) & 0xF));
      if ( v8 )
      {
        if ( ((unsigned __int8)(1 << (a3 & 7)) & *(_BYTE *)((((unsigned __int64)a3 >> 3) & 0x3F) + v8)) != 0 )
        {
          return v6;
        }
      }
    }
  }
  if ( a2 )
  {
    WindowMessageFilter = GetWindowMessageFilter(a2);
    if ( !WindowMessageFilter )
    {
      return 0;
    }
    v10 = WindowMessageFilter[v5 >> 13];
    if ( !v10 )
    {
      return 0;
    }
    v11 = v10[(v5 >> 9) & 0xF];
    if ( !v11 || ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((v5 >> 3) & 0x3F) + v11)) == 0 )
    {
      return 0;
    }
    return v6;
  }
  return v4;
}
