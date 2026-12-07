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

  if ( byte_180760DA8 )
  {
    return DecodePointer((PVOID)qword_1807618C8);
  }
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && GetProcAddressSingle(Library, "AtlThunk_AllocateData", (PVOID *)&qword_1807618D8)
    && GetProcAddressSingle(v2, "AtlThunk_InitData", (PVOID *)&qword_1807618D0)
    && GetProcAddressSingle(v2, "AtlThunk_DataToCode", (PVOID *)&qword_1807618C8)
    && GetProcAddressSingle(v2, "AtlThunk_FreeData", (PVOID *)&qword_1807618C0) )
  {
    _InterlockedOr(v3, 0);
    byte_180760DA8 = 1;
    return DecodePointer((PVOID)qword_1807618C8);
  }
  return 0LL;
}
