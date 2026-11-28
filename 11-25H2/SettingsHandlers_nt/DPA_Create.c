/*
 * XREFs of DPA_Create @ 0x18028D650
 * Callers:
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1802834F8 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HDPA __stdcall DPA_Create(int cItemGrow)
{
  void *v1; // rdx

  return DPA_CreateEx(cItemGrow, v1);
}
