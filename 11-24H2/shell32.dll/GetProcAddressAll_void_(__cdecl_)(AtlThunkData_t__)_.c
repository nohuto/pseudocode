/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_
 * Callers:
 *     AtlThunk_FreeData
 * Callees:
 *     GetProcAddressSingle
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t____()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180745C28 )
  {
    return DecodePointer((PVOID)qword_180746740);
  }
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && GetProcAddressSingle(Library, "AtlThunk_AllocateData", (PVOID *)&qword_180746758)
    && GetProcAddressSingle(v2, "AtlThunk_InitData", (PVOID *)&qword_180746750)
    && GetProcAddressSingle(v2, "AtlThunk_DataToCode", (PVOID *)&qword_180746748)
    && GetProcAddressSingle(v2, "AtlThunk_FreeData", (PVOID *)&qword_180746740) )
  {
    _InterlockedOr(v3, 0);
    byte_180745C28 = 1;
    return DecodePointer((PVOID)qword_180746740);
  }
  return 0LL;
}
