/*
 * XREFs of IPSecGenerateUniqueRandomSPI @ 0x140278F7C
 * Callers:
 *     IPSecNegotiateSa @ 0x140278E5C (IPSecNegotiateSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecGenerateRandomMaterial @ 0x140276594 (IPSecGenerateRandomMaterial.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecGenerateUniqueRandomSPI(unsigned int *a1)
{
  unsigned int v2; // edi
  __int64 RandomMaterial; // rax
  __int64 v4; // rbx
  unsigned int i; // r8d
  unsigned int v6; // eax
  PDEVICE_OBJECT v7; // rcx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v2 = 0;
  RandomMaterial = IPSecGenerateRandomMaterial((PUCHAR)&v9, 4u);
  v4 = RandomMaterial;
  if ( RandomMaterial )
  {
    WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateRandomSPI", 54LL);
LABEL_13:
    WfpReportErrorIPSec(v4, "IPSecGenerateUniqueRandomSPI", 105LL);
    return v4;
  }
  for ( i = (257 * ((unsigned int)((2147483777u * (unsigned __int64)v9) >> 32) >> 31) + v9 + 256) & 0xFFFFFFFE; ; i = v9 + 2 )
  {
    v6 = v2;
    v9 = i;
    ++v2;
    if ( v6 >= 0x32 )
      break;
    v10 = 0LL;
    IPSecLookupInboundSaBySPI(i, &v10);
    if ( !v10 )
    {
      *a1 = v9;
      return v4;
    }
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ae03db089aa73d51afe3afba430cfb61_Traceguids);
  }
  v4 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecGenerateUniqueRandomSPI", -1073741823);
  if ( v4 )
    goto LABEL_13;
  return v4;
}
