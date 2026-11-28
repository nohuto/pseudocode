/*
 * XREFs of __tailMerge_xmllite_dll @ 0x180240DC5
 * Callers:
 *     __imp_load_CreateXmlReader @ 0x180240E44 (__imp_load_CreateXmlReader.c)
 *     __imp_load_CreateXmlReaderInputWithEncodingName @ 0x180240E56 (__imp_load_CreateXmlReaderInputWithEncodingName.c)
 *     __imp_load_CreateXmlWriter @ 0x180240E68 (__imp_load_CreateXmlWriter.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_xmllite_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_xmllite_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
