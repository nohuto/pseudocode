/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F392C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F1980 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x1800F2264 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F25D8 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTpUtils::GetCommercialId(__int64 a1)
{
  int String; // ebx
  void *v3; // rdx
  _BYTE *v4; // r8
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  void *v7; // [rsp+40h] [rbp-28h] BYREF
  _BYTE *v8; // [rsp+48h] [rbp-20h]
  char v9; // [rsp+50h] [rbp-18h] BYREF

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)&v7);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"CommercialId",
             (__int64)&LocaleName,
             &v7,
             1,
             1u);
  if ( String < 0 || (v3 = v7, v4 = v8, v7 == v8) )
  {
    LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
    String = UtilRegGetString(HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, L"CommercialId", 0LL, &v7, 1, 1u);
    if ( String < 0 )
      goto LABEL_6;
    v4 = v8;
    v3 = v7;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v3, (v4 - (_BYTE *)v3) >> 1);
LABEL_6:
  if ( v7 != &v9 )
    operator delete(v7, (const struct std::nothrow_t *)&std::nothrow);
  return (unsigned int)String;
}
