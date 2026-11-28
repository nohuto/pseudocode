/*
 * XREFs of IPSecNegotiateSa @ 0x140278E5C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14018D88C (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x140278F7C (IPSecGenerateUniqueRandomSPI.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 */

__int64 __fastcall IPSecNegotiateSa(int a1, int *a2, _QWORD *a3, int a4, __int64 a5)
{
  __int64 v9; // rdi
  __int64 UniqueRandomSPI; // rbx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecNegotiateSa");
  do
    v9 = (unsigned int)_InterlockedIncrement(&dword_140229FAC);
  while ( (unsigned int)v9 < 5 );
  if ( !*a2 )
  {
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI(a2);
    if ( UniqueRandomSPI )
      goto LABEL_5;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids, *a2);
  }
  v12 = (unsigned int)*a2;
  if ( (unsigned int)v12 < 0x100 )
  {
    v13 = -1073741811;
LABEL_16:
    UniqueRandomSPI = WfpReportSysErrorAsNtStatus(v12, (int)"IPSecNegotiateSa", v13);
    goto LABEL_5;
  }
  IPSecLookupInboundSaBySPI(v12, &v14);
  if ( v14 )
  {
    v13 = -1073741270;
    goto LABEL_16;
  }
LABEL_12:
  UniqueRandomSPI = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
  if ( !UniqueRandomSPI )
  {
    *a3 = v9;
    return UniqueRandomSPI;
  }
LABEL_5:
  if ( UniqueRandomSPI )
    WfpReportErrorIPSec(UniqueRandomSPI, "IPSecNegotiateSa", 426LL);
  return UniqueRandomSPI;
}
