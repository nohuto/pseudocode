/*
 * XREFs of RealGetProp
 * Callers:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RealGetProp(__int64 a1, __int64 a2, int a3)
{
  __int16 v4; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _WORD *v11; // rax
  int i; // ecx
  __int16 v14; // dx

  v4 = a2;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v7) + 24) & 0xC) != 8 )
  {
    v7 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v7) + 24);
    if ( (v7 & 0xC) == 0 || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8) )
    {
      __int2c();
    }
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6) + 20944) )
    {
      v9 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v8) + 24);
      LOBYTE(v9) = v9 & 0xC;
      if ( (_BYTE)v9 != 8
        && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread(v9) + 24) & 0xC) == 0
         || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
      {
        __int2c();
      }
    }
    v10 = *(_QWORD *)(a1 + 24);
    if ( v10 )
    {
      if ( v4 )
      {
        v11 = (_WORD *)(v10 + 8);
        for ( i = *(_DWORD *)(v10 + 4); i; --i )
        {
          if ( v11[4] == v4 )
          {
            v14 = v11[5] & 1;
            if ( a3 )
            {
              if ( v14 )
              {
                return *(_QWORD *)v11;
              }
            }
            else if ( !v14 )
            {
              return *(_QWORD *)v11;
            }
          }
          v11 += 8;
        }
      }
    }
  }
  return 0LL;
}
