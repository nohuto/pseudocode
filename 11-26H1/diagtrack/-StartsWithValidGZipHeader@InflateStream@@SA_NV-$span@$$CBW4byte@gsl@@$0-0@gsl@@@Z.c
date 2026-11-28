/*
 * XREFs of ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F88C
 * Callers:
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180298A20 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InflateStream::StartsWithValidGZipHeader(_QWORD *a1)
{
  __int64 v1; // rdx
  bool result; // al
  char v3; // al

  result = *a1 >= 0xAuLL
        && (v1 = a1[1], *(_BYTE *)v1 == 31)
        && *(_BYTE *)(v1 + 1) == 0x8B
        && *(_BYTE *)(v1 + 2) == 8
        && !*(_BYTE *)(v1 + 3)
        && !(*(unsigned __int8 *)(v1 + 4) | ((*(unsigned __int8 *)(v1 + 5) | (*(unsigned __int16 *)(v1 + 6) << 8)) << 8))
        && ((v3 = *(_BYTE *)(v1 + 8), v3 == 4) || v3 == 8)
        && !*(_BYTE *)(v1 + 9);
  return result;
}
