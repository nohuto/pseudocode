/*
 * XREFs of ?Release@CDwmAppHost@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDwmAppHost::Release(CDwmAppHost *this)
{
  return (unsigned int)--*((_DWORD *)this + 2);
}
