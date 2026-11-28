/*
 * XREFs of WfpAlepAuthTelemetry @ 0x140074E28
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpAleShouldLogTelemetryBasedOnTimeElapsed @ 0x14013D290 (WfpAleShouldLogTelemetryBasedOnTimeElapsed.c)
 */

_UNKNOWN **__fastcall WfpAlepAuthTelemetry(__int64 a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  unsigned int *v16; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v15 = 0LL;
  LODWORD(v5) = 0;
  v16 = 0LL;
  if ( gIsClientSku )
  {
    result = (_UNKNOWN **)WfpAleShouldLogTelemetryBasedOnTimeElapsed(a3);
    if ( (_BYTE)result )
    {
      if ( dword_140229548 && qword_14022C5E0 )
      {
        if ( a2 )
        {
          v10 = KeQueryInterruptTimePrecise(&v15);
          if ( v10 <= a2 )
            goto LABEL_13;
          v11 = v10 - a2;
        }
        else
        {
          if ( !a1 )
            goto LABEL_13;
          if ( *(_BYTE *)(a1 + 81) )
            return result;
          v12 = KeQueryInterruptTimePrecise(&v15);
          v13 = *(_QWORD *)(a1 + 72);
          if ( v12 <= v13 )
            goto LABEL_13;
          v11 = v12 - v13;
        }
        v5 = v11 / 0xA;
LABEL_13:
        result = (_UNKNOWN **)WfpPoolAllocNonPaged(24LL, 0x74676861u, (__int64 *)&v16);
        if ( !result )
        {
          v14 = v16;
          *v16 = a3;
          *((_BYTE *)v14 + 4) = a4;
          v14[2] = v5;
          return (_UNKNOWN **)NetioInsertWorkQueue(&unk_14022C5C0, v14 + 4);
        }
      }
    }
  }
  return result;
}
