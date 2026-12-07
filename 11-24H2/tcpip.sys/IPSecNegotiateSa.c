/*
 * XREFs of IPSecNegotiateSa
 * Callers:
 *     IPSecInitiatorNegotiateSa
 *     IPSecResponderNegotiateSa
 * Callees:
 *     IPSecCreateLarvalInboundSa
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecLookupInboundSaBySPI
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 *     WPP_SF_d
 */

__int64 __fastcall IPSecNegotiateSa(__int64 a1, unsigned int *a2, __int64 *a3, const GUID *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 UniqueRandomSPI; // rbx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction("IPSecNegotiateSa");
  do
  {
    v9 = (unsigned int)_InterlockedIncrement(&dword_140229FAC);
  }
  while ( (unsigned int)v9 < 5 );
  if ( !*a2 )
  {
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI(a2);
    if ( UniqueRandomSPI )
    {
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids, *a2);
  }
  v12 = *a2;
  if ( (unsigned int)v12 < 0x100 )
  {
    v13 = -1073741811;
LABEL_16:
    UniqueRandomSPI = WfpReportSysErrorAsNtStatus(v12, "IPSecNegotiateSa", v13);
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
  {
    WfpReportErrorIPSec(UniqueRandomSPI, "IPSecNegotiateSa", 426LL);
  }
  return UniqueRandomSPI;
}
