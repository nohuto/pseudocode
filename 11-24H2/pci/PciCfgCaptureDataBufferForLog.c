/*
 * XREFs of PciCfgCaptureDataBufferForLog @ 0x140007F70
 * Callers:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 *     PciDevice_ReadConfig @ 0x140074360 (PciDevice_ReadConfig.c)
 *     PciDevice_WriteConfig @ 0x1400800D0 (PciDevice_WriteConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCfgCaptureDataBufferForLog(unsigned __int8 *a1, unsigned int a2)
{
  unsigned __int8 *v2; // r8
  __int64 v3; // r9
  __int64 result; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // edx

  v2 = a1;
  if ( !a1 || !a2 )
    return 0LL;
  v3 = 4LL;
  if ( a2 < 4 )
    v3 = a2;
  LODWORD(result) = 0;
  v5 = 0;
  do
  {
    v6 = *v2++;
    v7 = v6 << v5;
    v5 += 8;
    result = v7 | (unsigned int)result;
    --v3;
  }
  while ( v3 );
  return result;
}
