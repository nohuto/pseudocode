/*
 * XREFs of IpSecAhCompleteOutbound
 * Callers:
 *     IppAuthenticatePacket
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecSignalTransformCompleteOutbound
 *     memmove
 *     memset
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhCompleteOutbound(__int64 a1, char *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rbx
  size_t v6; // r14
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v13; // rcx
  unsigned int v14; // eax
  _DWORD v15[4]; // [rsp+40h] [rbp-88h] BYREF
  UCHAR Src[64]; // [rsp+50h] [rbp-78h] BYREF

  v15[0] = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 352);
  v6 = *((unsigned __int8 *)&off_140229640 + 192 * *(unsigned __int8 *)(v5 + 1) + 8);
  v8 = IPSecCompleteAuth(v5, SecurityContext + 328, Src, v7, *(_DWORD *)SecurityContext & 0x200, v15);
  if ( v8 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372), v8);
    v10 = WfpErrorToNtStatus(v9);
    IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, v11, v10, a1);
    return v10;
  }
  else
  {
    v13 = 24LL * *(unsigned __int8 *)(v5 + 1);
    if ( *((_BYTE *)&off_140229640 + 8 * v13 + 9) )
    {
      memmove(a2, (const void *)(SecurityContext + 388), *((unsigned __int8 *)&off_140229640 + 8 * v13 + 9));
    }
    memmove(&a2[*((unsigned __int8 *)&off_140229640 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], Src, v6);
    v14 = *(_DWORD *)(SecurityContext + 368);
    if ( v14 )
    {
      memset(&a2[v6 + *((unsigned __int8 *)&off_140229640 + 192 * *(unsigned __int8 *)(v5 + 1) + 9)], 0, v14);
    }
    _InterlockedAdd64(&qword_14022F808, *(unsigned int *)(SecurityContext + 380));
    IPSecSignalTransformCompleteOutbound(a1, SecurityContext);
    return 0LL;
  }
}
