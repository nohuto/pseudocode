/*
 * XREFs of MmAreMdlPagesCached
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL MmAreMdlPagesCached(PMDL MemoryDescriptorList)
{
  PMDL v1; // rdx

  v1 = MemoryDescriptorList + 1;
  while ( v1->Next <= (struct _MDL *)qword_140E2DD60
       && ((*(_QWORD *)(48 * (__int64)v1->Next - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
       && (HIWORD(*(_DWORD *)(48 * (__int64)v1->Next - 0x21FFFFFFFFE0LL)) & 0xC0) == 0x40 )
  {
    v1 = (PMDL)((char *)v1 + 8);
    if ( v1 >= (struct _MDL *)((char *)&MemoryDescriptorList[1]
                             + 8
                             * ((((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
                               + (unsigned __int64)MemoryDescriptorList->ByteCount
                               + 4095) >> 12)) )
    {
      return 1;
    }
  }
  return 0;
}
