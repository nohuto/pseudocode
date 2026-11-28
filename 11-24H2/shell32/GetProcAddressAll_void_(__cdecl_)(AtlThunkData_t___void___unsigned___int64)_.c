/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x18054ADB0
 * Callers:
 *     AtlThunk_InitData @ 0x18054B1B0 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18054AE84 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180745C28 )
    return DecodePointer((PVOID)qword_180746750);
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
    return DecodePointer((PVOID)qword_180746750);
  }
  return 0LL;
}
