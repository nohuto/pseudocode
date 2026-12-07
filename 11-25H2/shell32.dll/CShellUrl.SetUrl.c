/*
 * XREFs of ?SetUrl@CShellUrl@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 */

__int64 __fastcall CShellUrl::SetUrl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetUrl(this, a2, a3);
}
