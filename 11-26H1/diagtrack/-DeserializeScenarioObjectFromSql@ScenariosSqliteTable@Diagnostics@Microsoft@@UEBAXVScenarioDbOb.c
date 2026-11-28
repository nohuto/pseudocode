/*
 * XREFs of ?DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180153A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int result; // eax
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID *v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  LPVOID lpMem[5]; // [rsp+40h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, LPVOID *, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(a1, lpMem, a2, a3);
  v8 = lpMem;
  v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID **))(*(_QWORD *)a4 + 40LL))(a4, lpMem, &v8);
  v6 = lpMem[0];
  if ( lpMem[0] )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v6);
  }
  return result;
}
