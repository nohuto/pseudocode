/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@W7EAAJPEBG0@Z @ 0x180415D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetWindowTheme(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CPropertyControlBase::SetWindowTheme((HLOCAL *)(a1 - 8), a2, a3);
}
