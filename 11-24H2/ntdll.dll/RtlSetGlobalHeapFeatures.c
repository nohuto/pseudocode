/*
 * XREFs of RtlSetGlobalHeapFeatures
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     RtlpHpApplyGlobalSegmentHeapConfigurations
 *     RtlpHpSetLowFragHeapGlobalFlags
 */

char __fastcall RtlSetGlobalHeapFeatures(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v7; // ecx
  int v8; // ecx

  RtlpHpApplyGlobalSegmentHeapConfigurations();
  if ( !a4 )
  {
    return RtlpHpSetLowFragHeapGlobalFlags(a2, a3);
  }
  if ( (a4 & 3) != 0 )
  {
    if ( (a4 & 3) == 1 )
    {
      v7 = RtlpLowFragHeapGlobalFlags & 0xFFFFFFE7 | 0x10;
      goto LABEL_6;
    }
    if ( (a4 & 3) == 2 )
    {
      v7 = RtlpLowFragHeapGlobalFlags & 0xFFFFFFE7 | 8;
LABEL_6:
      RtlpLowFragHeapGlobalFlags = v7;
      goto LABEL_9;
    }
  }
  v7 = RtlpLowFragHeapGlobalFlags;
LABEL_9:
  if ( (a4 & 0xC) != 0 )
  {
    if ( (((unsigned __int8)a4 >> 2) & 3) == 1 )
    {
      v8 = v7 | 0x20;
      goto LABEL_14;
    }
    if ( (((unsigned __int8)a4 >> 2) & 3) == 2 )
    {
      v8 = v7 & 0xFFFFFFDF;
LABEL_14:
      RtlpLowFragHeapGlobalFlags = v8;
    }
  }
  return RtlpHpSetLowFragHeapGlobalFlags(a2, a3);
}
