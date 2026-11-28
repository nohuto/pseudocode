/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x18055B29C
 * Callers:
 *     AtlThunk_FreeData @ 0x18055B70C (AtlThunk_FreeData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18055B444 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t____()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180760DA8 )
    return DecodePointer((PVOID)qword_1807618C0);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1807618D8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1807618D0)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1807618C8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1807618C0) )
  {
    _InterlockedOr(v3, 0);
    byte_180760DA8 = 1;
    return DecodePointer((PVOID)qword_1807618C0);
  }
  return 0LL;
}
