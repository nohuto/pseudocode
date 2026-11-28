/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x18033D188
 * Callers:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18033D290 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  LPCWCH *i; // rbx

  if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                         + (unsigned int)tls_index)
                                                                       + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA == -1 )
    {
      `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
      qword_180747E08 = (__int64)L"network";
      qword_180747E10 = (__int64)L"app";
      Init_thread_footer(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    }
  }
  v2 = 0;
  for ( i = (LPCWCH *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
        i != (LPCWCH *)&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA;
        ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, *i, -1, 1) == 2 )
      return 1;
  }
  return v2;
}
