/*
 * XREFs of ?SetBorderStyle@CStackComposer@@UEAAJKK@Z @ 0x180548490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::SetBorderStyle(CStackComposer *this, int a2, int a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 24) = a2;
  result = 0LL;
  *((_DWORD *)this + 25) = a3;
  return result;
}
