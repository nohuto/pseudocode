/*
 * XREFs of ??1?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x180142290
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x180142260 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::~CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
