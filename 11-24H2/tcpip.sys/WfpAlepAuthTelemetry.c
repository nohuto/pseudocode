/*
 * XREFs of WfpAlepAuthTelemetry
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     WfpAleShouldLogTelemetryBasedOnTimeElapsed
 *     WfpPoolAllocNonPaged
 */

char __fastcall WfpAlepAuthTelemetry(__int64 a1, ULONG64 a2, int a3, char a4)
{
  _UNKNOWN **v4; // rax
  unsigned __int64 v5; // rbx
  ULONG64 v10; // rax
  ULONG64 v11; // rcx
  ULONG64 v12; // rcx
  ULONG64 v13; // rax
  int *v14; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+20h] [rbp-18h] BYREF
  int *v17; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v4 = &retaddr;
  QpcTimeStamp = 0LL;
  LODWORD(v5) = 0;
  v17 = 0LL;
  if ( !gIsClientSku )
  {
    return (char)v4;
  }
  LOBYTE(v4) = WfpAleShouldLogTelemetryBasedOnTimeElapsed(a3);
  if ( !(_BYTE)v4 || !dword_140229580 || !qword_14022C5E8 )
  {
    return (char)v4;
  }
  if ( a2 )
  {
    v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    if ( v10 <= a2 )
    {
      goto LABEL_13;
    }
    v11 = v10 - a2;
  }
  else
  {
    if ( !a1 )
    {
      goto LABEL_13;
    }
    if ( *(_BYTE *)(a1 + 81) )
    {
      return (char)v4;
    }
    v12 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    v13 = *(_QWORD *)(a1 + 72);
    if ( v12 <= v13 )
    {
      goto LABEL_13;
    }
    v11 = v12 - v13;
  }
  v5 = v11 / 0xA;
LABEL_13:
  v4 = (_UNKNOWN **)WfpPoolAllocNonPaged(0x18uLL, 'tgha', &v17);
  if ( !v4 )
  {
    v14 = v17;
    *v17 = a3;
    *((_BYTE *)v14 + 4) = a4;
    v14[2] = v5;
    LOBYTE(v4) = NetioInsertWorkQueue((__int64)&unk_14022C5C8, (__int64)(v14 + 4));
  }
  return (char)v4;
}
