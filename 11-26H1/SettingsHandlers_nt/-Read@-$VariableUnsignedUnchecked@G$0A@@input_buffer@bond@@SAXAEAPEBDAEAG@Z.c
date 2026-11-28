/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x18005DDF0
 * Callers:
 *     ??$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@V?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@QEBA_NAEBUtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@AEBV?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x180052AD0 (--$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(
        char **a1,
        unsigned __int16 *a2)
{
  __int64 v2; // r10
  unsigned __int16 result; // ax
  char *v5; // rcx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // r8

  v2 = (__int64)*a1;
  result = **a1;
  v5 = *a1 + 1;
  *a1 = v5;
  v6 = result & 0x7F;
  *a2 = v6;
  if ( result >= 0x80u )
  {
    v7 = *v5;
    *a1 = (char *)(v2 + 2);
    result = (v7 & 0x7F) << 7;
    v8 = result | v6;
    *a2 = v8;
    if ( v7 >= 0x80u )
    {
      *a1 = (char *)(v2 + 3);
      result = v8 | (*(char *)(v2 + 2) << 14);
      *a2 = result;
    }
  }
  return result;
}
