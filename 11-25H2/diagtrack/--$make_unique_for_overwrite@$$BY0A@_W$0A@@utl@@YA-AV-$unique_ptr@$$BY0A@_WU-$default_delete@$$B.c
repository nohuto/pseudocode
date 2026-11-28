/*
 * XREFs of ??$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@0@_K@Z @ 0x1801501B0
 * Callers:
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802E79BC (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DA24 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall utl::make_unique_for_overwrite<wchar_t [0],0>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax

  v3 = 2 * a2;
  if ( !is_mul_ok(a2, 2uLL) )
    v3 = -1LL;
  *a1 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  return a1;
}
