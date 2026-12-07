/*
 * XREFs of ndisAllocateHistogramEntry
 * Callers:
 *     ndisDmaAllocationHistogramAddEntry
 * Callees:
 *     ??_GNdisHistogramEntry@@QEAAPEAXI@Z
 *     ?Create@KHistogram@@SAPEAV1@_K0K@Z
 *     ?reset@?$unique_ptr@VKHistogram@@U?$default_delete@VKHistogram@@@wistd@@@wistd@@QEAAXPEAVKHistogram@@@Z
 */

void **ndisAllocateHistogramEntry()
{
  void **PoolWithTag; // rax
  void **v1; // rdi
  unsigned int *v2; // r8
  struct KHistogram *v3; // rax

  PoolWithTag = (void **)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 'ehDN');
  v1 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 0LL;
  }
  *PoolWithTag = 0LL;
  v2 = (unsigned int *)qword_140121FA8;
  PoolWithTag[1] = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  PoolWithTag[4] = 0LL;
  v3 = KHistogram::Create(v2[7], v2[9], v2[8]);
  wistd::unique_ptr<KHistogram,wistd::default_delete<KHistogram>>::reset(v1 + 4, v3);
  if ( !v1[4] )
  {
    NdisHistogramEntry::`scalar deleting destructor'(v1);
    return 0LL;
  }
  return v1;
}
