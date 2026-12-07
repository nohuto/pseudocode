/*
 * XREFs of _FindProp
 * Callers:
 *     RealInternalRemoveProp
 *     RealInternalSetProp
 * Callees:
 *     <none>
 */

__int64 __fastcall FindProp(__int64 a1, __int64 a2, int a3)
{
  __int16 v4; // bx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  int i; // ecx
  __int16 v11; // dx

  v4 = a2;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v6) + 24) & 0xC) != 8
    && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread(v7) + 24) & 0xC) == 0
     || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
  {
    __int2c();
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 && v4 )
  {
    result = v8 + 8;
    for ( i = *(_DWORD *)(v8 + 4); i; --i )
    {
      if ( *(_WORD *)(result + 8) == v4 )
      {
        v11 = *(_WORD *)(result + 10) & 1;
        if ( a3 )
        {
          if ( v11 )
          {
            return result;
          }
        }
        else if ( !v11 )
        {
          return result;
        }
      }
      result += 16LL;
    }
  }
  return 0LL;
}
