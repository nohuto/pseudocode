/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800E8C2C
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800E7F1C (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryS.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1802074D8 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInP.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180207A00 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@Utype@Compact.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>(_DWORD **a1, int *a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // edx
  __int64 result; // rax
  unsigned int v5; // edx

  v2 = *a1;
  v3 = (2 * *a2) ^ (*a2 >> 31);
  result = 128LL;
  if ( v3 < 0x80 )
  {
    ++*v2;
  }
  else
  {
    v5 = v3 >> 14;
    if ( v5 )
    {
      if ( v5 < 0x80 )
        result = 3LL;
      else
        result = 5 - (unsigned int)(v5 < 0x4000);
    }
    else
    {
      result = 2LL;
    }
    *v2 += result;
  }
  return result;
}
