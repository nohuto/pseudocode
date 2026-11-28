/*
 * XREFs of ?SetRequestID@CShellUrl@@UEAAJH@Z @ 0x180445050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellUrl::SetRequestID(CShellUrl *this, int a2)
{
  *((_DWORD *)this + 25) = a2;
  return 0LL;
}
