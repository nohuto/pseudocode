/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 * Callers:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _AreSelectedItemsEqual(struct IUnknown **a1, struct IUnknown *a2, int a3)
{
  unsigned int v3; // ebx
  struct IUnknown *v5; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    v5 = *a1;
    v6 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown *, int *))v5->lpVtbl[2].QueryInterface)(v5, a2, &v6) >= 0
      && !v6 )
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)SHIsSameObject(*a1, a2);
  }
  return v3;
}
