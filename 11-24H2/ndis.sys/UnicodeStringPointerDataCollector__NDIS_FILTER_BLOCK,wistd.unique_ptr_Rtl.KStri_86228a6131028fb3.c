/*
 * XREFs of ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_FILTER_BLOCK@@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$0CI@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 *     ?IsMemoryValid@@YA_NPEAX_K@Z
 */

char __fastcall UnicodeStringPointerDataCollector<_NDIS_FILTER_BLOCK,wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>,40>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  unsigned __int16 *v2; // rbx
  char result; // al

  v2 = *(unsigned __int16 **)(a1 + 40);
  result = IsMemoryValid((char *)v2, 0x10uLL);
  if ( result )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      TriageDataArray::AddDataBlock(a2, (char *)v2, (void *)0x10);
      return TriageDataArray::AddDataBlock(a2, *((char **)v2 + 1), (void *)*v2);
    }
  }
  return result;
}
