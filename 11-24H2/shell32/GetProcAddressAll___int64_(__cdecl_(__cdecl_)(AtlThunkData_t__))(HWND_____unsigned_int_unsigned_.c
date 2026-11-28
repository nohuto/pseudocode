/*
 * XREFs of GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_ @ 0x18054AB34
 * Callers:
 *     AtlThunk_DataToCode @ 0x18054B0FC (AtlThunk_DataToCode.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18054AE84 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180745C28 )
    return DecodePointer((PVOID)qword_180746748);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_180746758)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_180746750)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_180746748)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_180746740) )
  {
    _InterlockedOr(v3, 0);
    byte_180745C28 = 1;
    return DecodePointer((PVOID)qword_180746748);
  }
  return 0LL;
}
