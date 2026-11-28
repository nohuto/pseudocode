/*
 * XREFs of ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x18021496C
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180207A00 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@Utype@Compact.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x18020A2C8 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(
        __int64 a1,
        unsigned int a2)
{
  int v2; // r8d
  _DWORD *result; // rax
  _DWORD *v4; // rcx
  unsigned int v5; // edx

  v2 = 2;
  if ( *(_WORD *)(a1 + 16) == 2 && a2 < 7 )
  {
    result = *(_DWORD **)a1;
    ++**(_DWORD **)a1;
  }
  else
  {
    result = *(_DWORD **)a1;
    ++**(_DWORD **)a1;
    v4 = *(_DWORD **)a1;
    if ( a2 < 0x80 )
    {
      ++*v4;
    }
    else
    {
      v5 = a2 >> 14;
      if ( v5 )
      {
        if ( v5 < 0x80 )
          v2 = 3;
        else
          v2 = 5 - (v5 < 0x4000);
      }
      *v4 += v2;
    }
  }
  return result;
}
