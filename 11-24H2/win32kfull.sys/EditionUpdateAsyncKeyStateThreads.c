/*
 * XREFs of EditionUpdateAsyncKeyStateThreads
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateAsyncKeyStateThreads(__int64 a1, unsigned __int8 a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  _QWORD **v6; // r8
  _QWORD *v7; // rax
  unsigned __int64 v8; // r9
  char v9; // bl
  __int64 v10; // rdx
  __int64 result; // rax

  if ( a2 < 0x20u )
  {
    UserSessionState = W32GetUserSessionState(a1);
    ++*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 6988LL);
  }
  v6 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(a1) + 20328) + 176LL);
  v7 = *v6;
  if ( *v6 != v6 )
  {
    v8 = (unsigned __int64)a2 >> 3;
    v9 = a2 & 7;
    do
    {
      v10 = *(v7 - 39);
      v5 = *(unsigned __int8 *)(v8 + v10 + 312);
      LODWORD(v5) = v5 | (1 << v9);
      *(_BYTE *)(v8 + v10 + 312) = v5;
      if ( v10 != a1 )
      {
        *(_DWORD *)(v10 + 500) |= 1u;
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
  }
  result = W32GetUserSessionState(v5);
  ++*(_DWORD *)(*(_QWORD *)(result + 21056) + 6984LL);
  return result;
}
