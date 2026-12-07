/*
 * XREFs of GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_
 * Callers:
 *     AtlThunk_DataToCode
 * Callees:
 *     GetProcAddressSingle
 */

PVOID GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180745C28 )
  {
    return DecodePointer((PVOID)qword_180746748);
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
    return DecodePointer((PVOID)qword_180746748);
  }
  return 0LL;
}
