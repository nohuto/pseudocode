/*
 * XREFs of IPSecDestroyOutboundSessionContextEx
 * Callers:
 *     IPSecDestroyOutboundSessionContext
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneOutbound
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPsecCleanupAuthContext
 *     IPsecDerefFwdState
 *     IPSecDeRefSa
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpAleDereferenceEndpoint
 */

void __fastcall IPSecDestroyOutboundSessionContextEx(char *Entry, int a2)
{
  volatile signed __int32 *v2; // rsi
  __int64 v4; // r14
  char *v5; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rcx
  char *v10; // rdi
  volatile signed __int32 *v11; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)Entry + 11);
  v4 = *((_QWORD *)Entry + 12);
  v5 = Entry + 328;
  v12 = v2;
  v7 = *((_QWORD *)Entry + 44);
  v8 = 0LL;
  v11 = 0LL;
  IPsecCleanupAuthContext(v7, (__int64)v5);
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v9 = *((_QWORD *)Entry + 75);
    if ( v9 )
    {
      IPsecDerefFwdState(v9);
    }
    v8 = (volatile signed __int32 *)*((_QWORD *)Entry + 77);
    v11 = v8;
    if ( a2 )
    {
      PplFreeToLookasideList((__int64)qword_14022D8E8, Entry);
    }
  }
  else if ( a2 )
  {
    v10 = (char *)qword_14022D8D8 + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v10[176] )
    {
      PplpLazyInitializeLookasideList((__int64)qword_14022D8D8, (__int64)(v10 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64), Entry);
    v2 = v12;
    v8 = v11;
  }
  if ( v2 )
  {
    IPSecDeRefSa(v9, &v12);
  }
  if ( v8 )
  {
    IPSecDeRefSa(v9, &v11);
  }
  if ( v4 )
  {
    WfpAleDereferenceEndpoint(v4, 8);
  }
}
