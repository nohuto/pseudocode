/*
 * XREFs of IpSecAhCompleteInbound @ 0x140269B3C
 * Callers:
 *     IppReceiveAuthenticationHeader @ 0x140185CBC (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecCompleteAuth @ 0x140273CD8 (IPSecCompleteAuth.c)
 *     IPSecSignalTransformCompleteInbound @ 0x140274EFC (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x140275708 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecAhCompleteInbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // r12
  __int64 CurrentSecurityInfo; // rax
  __int64 v7; // r15
  __int64 v8; // r14
  int v9; // ebp
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 result; // rax
  unsigned int v14; // ebx
  unsigned __int8 v15; // [rsp+40h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+50h] [rbp-88h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v5, *(_DWORD *)(SecurityContext + 24));
  v7 = *(_QWORD *)(SecurityContext + 280);
  v8 = CurrentSecurityInfo;
  v9 = *(_DWORD *)SecurityContext & 0x200;
  v15 = *((_BYTE *)&off_140229800 + 192 * *(unsigned __int8 *)(v7 + 1) + 8);
  v10 = IPSecCompleteAuth(v7, SecurityContext + 256, Source1);
  v11 = v10;
  if ( v10 )
    goto LABEL_6;
  _InterlockedAdd64(&qword_14022F6B0, *(unsigned int *)(SecurityContext + 296));
  if ( !v9
    && v15 != RtlCompareMemory(
                Source1,
                (const void *)(a2 + *((unsigned __int8 *)&off_140229800 + 192 * *(unsigned __int8 *)(v7 + 1) + 9)),
                v15) )
  {
    _InterlockedIncrement(&dword_14022F674);
    _InterlockedIncrement(&dword_14022F688);
    v12 = IPsecHandleAuthFailureInbound(SecurityContext);
    v11 = v12;
    if ( v12 )
      goto LABEL_6;
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  result = IPSecSignalTransformCompleteInbound(a1);
  v11 = result;
  if ( result )
  {
LABEL_6:
    IPSecTracePacketProcessingFailure("IpSecAhCompleteInbound", a1, v5, v8);
    v14 = WfpErrorToNtStatus(v11);
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(v8 + 4), v14, a1);
    return v14;
  }
  return result;
}
