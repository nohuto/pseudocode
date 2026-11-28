/*
 * XREFs of SHLoadLibraryFromKnownFolder @ 0x180468CA0
 * Callers:
 *     ?GetLocationsFromLibrary@@YA?AV?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@AEBU_GUID@@@Z @ 0x1804656A4 (-GetLocationsFromLibrary@@YA-AV-$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLoadLibraryFromKnownFolder(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a1, 32LL);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v8)(
             v8,
             &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
             a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
