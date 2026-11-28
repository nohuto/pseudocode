/*
 * XREFs of ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x18003F454
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x180120040 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     CoTaskMemAlloc @ 0x18003F2A8 (CoTaskMemAlloc.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     memcpy_s_0 @ 0x1800FCB34 (memcpy_s_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall tson::duplicate_tson_string(PVOID *a1, _BYTE *a2)
{
  SIZE_T v4; // rsi
  PVOID Heap; // rax
  PVOID v6; // rbp
  void *v7; // rdx
  ULONG LastErrorValue; // ebx
  rsize_t v10; // rbp
  _BYTE *v11; // rax
  void *v12; // rdx
  _BYTE *v13; // rsi
  ULONG v14; // ebx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  if ( *a2 && a2[1] && a2[2] && a2[3] && !a2[4] && (*(_DWORD *)a2 & 0xC0C0C0C0) == 0x80408040 )
  {
    v4 = *(_DWORD *)a2 & 0x3F | ((*(_DWORD *)a2 & 0x3F00 | ((*(_DWORD *)a2 & 0x3F0000 | (unsigned __int64)((*(_DWORD *)a2 >> 2) & 0xFC00000)) >> 2)) >> 2);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    v6 = Heap;
    if ( !Heap )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x12,
        (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.cpp",
        (const char *)0x8007000ELL,
        v15);
    memcpy_0(Heap, a2, v4);
    if ( *a1 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      tip2::details_abi::RtlFreeFastFailOnErr(*a1, v7);
      RtlSetLastWin32Error(LastErrorValue);
    }
    *a1 = v6;
    return 0LL;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  v11 = CoTaskMemAlloc(v10 + 1);
  v13 = v11;
  if ( v11 )
  {
    memcpy_s_0(v11, v10 + 1, a2, v10);
    v13[v10] = 0;
  }
  if ( a1 == (PVOID *)&v15 )
  {
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    if ( *a1 )
    {
      v14 = NtCurrentTeb()->LastErrorValue;
      tip2::details_abi::RtlFreeFastFailOnErr(*a1, v12);
      RtlSetLastWin32Error(v14);
    }
    *a1 = v13;
  }
  if ( *a1 )
    return 0LL;
  return 2147942414LL;
}
