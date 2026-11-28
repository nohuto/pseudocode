/*
 * XREFs of ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x18003F78C
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x18003EFB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

ReservedForLocalUse *__fastcall std::make_unique<tip2::details::ProcessTestData,,0>(ReservedForLocalUse *a1)
{
  void *Heap; // rax
  char *v3; // rax

  Heap = ReservedForLocalUse::GetHeap(a1);
  v3 = (char *)RtlAllocateHeap(Heap, 0, 0x58uLL);
  if ( v3 )
  {
    *((_DWORD *)v3 + 1) = 1;
    *((_DWORD *)v3 + 7) = 0;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *(_DWORD *)v3 = 0;
    *((_DWORD *)v3 + 2) = 0;
    *(_OWORD *)(v3 + 12) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_QWORD *)v3 + 10) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)a1 = v3;
  return a1;
}
