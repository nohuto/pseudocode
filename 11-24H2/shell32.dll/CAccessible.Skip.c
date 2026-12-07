/*
 * XREFs of ?Skip@CAccessible@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 */

_BOOL8 __fastcall CAccessible::Skip(CAccessible *this, int a2)
{
  struct tagVARIANT v3; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 28) += a2;
  memset(&v3, 0, sizeof(v3));
  return (int)CAccessible::_GetVariantFromChildIndex(
                (CAccessible *)((char *)this - 8),
                0LL,
                *((_DWORD *)this + 28),
                &v3) < 0;
}
