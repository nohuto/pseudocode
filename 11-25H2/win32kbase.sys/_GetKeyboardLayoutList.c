/*
 * XREFs of _GetKeyboardLayoutList
 * Callers:
 *     NtUserGetKeyboardLayoutList
 * Callees:
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ApiSetEditionGetProcessWindowStation
 *     UserSetLastError
 */

struct tagKL *__fastcall GetKeyboardLayoutList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v5; // edi
  unsigned int v6; // ebx
  struct tagWINDOWSTATION *ProcessWindowStation; // rax
  __int64 v8; // rdx
  struct tagKL *result; // rax
  struct tagKL *v10; // r8
  struct tagKL *v11; // rdx
  unsigned int v12; // ecx

  v4 = (_QWORD *)a2;
  v5 = a1;
  v6 = 0;
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(a1, a2, a3, a4);
  result = GetKbdLayoutListHead(ProcessWindowStation, v8);
  v10 = result;
  if ( result )
  {
    v11 = result;
    if ( v5 )
    {
      do
      {
        if ( (*((_DWORD *)v10 + 8) & 0x20000000) == 0 )
        {
          if ( !v5-- )
          {
            return (struct tagKL *)v6;
          }
          ++v6;
          *v4++ = *((_QWORD *)v10 + 5);
        }
        v10 = (struct tagKL *)*((_QWORD *)v10 + 2);
      }
      while ( v10 != v11 );
    }
    else
    {
      do
      {
        v12 = v6 + 1;
        if ( (*((_DWORD *)v10 + 8) & 0x20000000) != 0 )
        {
          v12 = v6;
        }
        v6 = v12;
        v10 = (struct tagKL *)*((_QWORD *)v10 + 2);
      }
      while ( v10 != result );
    }
    return (struct tagKL *)v6;
  }
  return result;
}
