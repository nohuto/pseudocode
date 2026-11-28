/*
 * XREFs of ??1?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804993F8
 * Callers:
 *     ??1CXmlElement@@UEAA@XZ @ 0x1804997A4 (--1CXmlElement@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::~CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
