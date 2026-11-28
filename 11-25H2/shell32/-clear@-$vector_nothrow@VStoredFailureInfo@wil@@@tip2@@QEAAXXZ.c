/*
 * XREFs of ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ @ 0x180028674
 * Callers:
 *     ??1test_state@tip2@@QEAA@XZ @ 0x18002852C (--1test_state@tip2@@QEAA@XZ.c)
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x18020C210 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18028BA54 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::clear(_QWORD *a1, unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rbx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax

  v2 = a1 + 2;
  if ( *a1 )
  {
    v4 = 0LL;
    if ( *v2 )
    {
      v5 = 0LL;
      do
      {
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)(v5 + *a1), a2);
        ++v4;
        v5 += 168LL;
      }
      while ( v4 < *v2 );
    }
    v6 = (void *)*a1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  *v2 = 0LL;
}
