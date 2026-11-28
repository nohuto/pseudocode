/*
 * XREFs of ??$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@0@_K@Z @ 0x18015CD08
 * Callers:
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180130920 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall utl::make_unique_for_overwrite<unsigned char [0],0>(_QWORD *a1, unsigned __int64 a2)
{
  *a1 = operator new[](a2, (const struct std::nothrow_t *)&std::nothrow);
  return a1;
}
