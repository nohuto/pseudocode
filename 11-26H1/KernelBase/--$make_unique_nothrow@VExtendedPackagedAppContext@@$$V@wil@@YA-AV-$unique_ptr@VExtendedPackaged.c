/*
 * XREFs of ??$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA?AV?$unique_ptr@VExtendedPackagedAppContext@@U?$default_delete@VExtendedPackagedAppContext@@@wistd@@@wistd@@XZ @ 0x180074E10
 * Callers:
 *     GetPackagedDataForFile @ 0x180074D20 (GetPackagedDataForFile.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

ReservedForLocalUse *__fastcall wil::make_unique_nothrow<ExtendedPackagedAppContext,>(ReservedForLocalUse *a1)
{
  PVOID Heap; // rax
  PVOID v3; // rax
  PVOID v4; // rbx

  Heap = ReservedForLocalUse::GetHeap(a1);
  v3 = RtlAllocateHeap(Heap, 0, 0x298uLL);
  v4 = v3;
  if ( v3 )
    memset_0(v3, 0, 0x298uLL);
  else
    v4 = 0LL;
  *(_QWORD *)a1 = v4;
  return a1;
}
