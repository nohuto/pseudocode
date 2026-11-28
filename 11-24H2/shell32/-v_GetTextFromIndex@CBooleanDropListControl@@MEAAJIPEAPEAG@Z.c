/*
 * XREFs of ?v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z @ 0x18040FF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180410350 (-v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBooleanDropListControl::v_GetTextFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int ValueFromIndex; // ebx
  __int64 v6; // rcx
  HRESULT v7; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  ValueFromIndex = CBooleanDropListControl::v_GetValueFromIndex(this, a2, &propvar);
  if ( ValueFromIndex >= 0 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
      v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v6 + 176LL))(
             v6,
             &propvar,
             *((unsigned int *)this + 35),
             a3);
    else
      v7 = PropVariantToStringAlloc(&propvar, a3);
    ValueFromIndex = v7;
    PropVariantClear(&propvar);
  }
  return (unsigned int)ValueFromIndex;
}
