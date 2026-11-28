/*
 * XREFs of IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4
 * Callers:
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x14026CABC (IPsecUpdateFwdStateForAllowedPkt.c)
 * Callees:
 *     WfpBufferCopy @ 0x14005A25C (WfpBufferCopy.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CAE68 (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026BBE0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027D5AC (IPsecIsResponderImpersonationSa.c)
 */

__int64 __fastcall IPsecUpdateFwdStateTokenInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v6; // rax
  const void **v7; // r14
  unsigned int v8; // r15d
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1
    && (unsigned int)IPsecIsResponderImpersonationSa(a1 + 224)
    && (*(_BYTE *)(a2 + 272) != 6 || (*(_DWORD *)(a2 + 288) & 1) != 0) )
  {
    WfpAcquireSpinLock((PKSPIN_LOCK)(a2 + 192), &LockHandle);
    v6 = *(unsigned int *)(a1 + 232);
    v7 = (const void **)(a2 + 296);
    v8 = *(_DWORD *)(a2 + 292);
    if ( (_DWORD)v6 != v8 || memcmp(*(const void **)(a1 + 240), *v7, 24 * v6) )
    {
      IPsecDestroyFwdStateTokenInfo(a2, v8);
      v9 = *(_QWORD *)(a1 + 240);
      if ( v9 )
      {
        v2 = WfpBufferCopy((void *)v9, 24LL * *(unsigned int *)(a1 + 232), 0x6B6F7449u, (void **)(a2 + 296));
        if ( v2 )
        {
LABEL_16:
          IPsecDestroyFwdStateTokenInfo(a2, v3);
        }
        else
        {
          v9 = *(unsigned int *)(a1 + 232);
          *(_DWORD *)(a2 + 292) = v9;
          while ( (unsigned int)v3 < *(_DWORD *)(a2 + 292) )
          {
            v2 = WfpAleAcquireTokenInformation((unsigned __int8 *)*v7 + 16 * v3 + 8 * v3 + 16, &v12);
            if ( v2 )
              goto LABEL_16;
            v3 = (unsigned int)(v3 + 1);
          }
          if ( (*(_DWORD *)(a2 + 288) & 1) == 0 && *(_BYTE *)(a2 + 272) != 6 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 288), 1u);
        }
      }
    }
    WfpReleaseSmallWriteLock(v9, &LockHandle);
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPsecUpdateFwdStateTokenInfo", 1739LL);
  }
  return v2;
}
