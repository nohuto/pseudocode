/*
 * XREFs of IPSecCheckReplayPostAuth @ 0x14027521C
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1402750E0 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetIPProtoFromTransformType @ 0x140105BC4 (IPSecGetIPProtoFromTransformType.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140F00 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecSignalReplayCheckFailure @ 0x14026526C (IPSecSignalReplayCheckFailure.c)
 *     IPSecSetReplayWindowSa @ 0x1402753A0 (IPSecSetReplayWindowSa.c)
 */

__int64 __fastcall IPSecCheckReplayPostAuth(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi
  unsigned int v4; // ebp
  __int64 v5; // rbx
  int *CurrentSecurityInfo; // rax
  __int64 v7; // rcx
  int IPProtoFromTransformType; // r14d
  __int64 **v9; // rax
  __int64 *v10; // rdx
  __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+40h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 3;
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 496), &LockHandle);
  v4 = *(_DWORD *)(a1 + 288);
  v5 = 0LL;
  if ( *(_DWORD *)(v1 + 168) )
  {
    CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(v1, *(_DWORD *)(v1 + 184) - 1);
    IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
    if ( v4 )
    {
      v9 = *(__int64 ***)(v1 + 512);
      v7 = 0LL;
      v10 = *v9;
      while ( (unsigned int)v7 < *((_DWORD *)v9 + 2) )
      {
        if ( v4 < *((_DWORD *)v10 + 2) )
        {
          if ( (_DWORD)v7 )
            break;
          v3 = 2;
          goto LABEL_17;
        }
        if ( v4 <= *((_DWORD *)v10 + 3) )
        {
          v3 = 1;
          goto LABEL_17;
        }
        v10 = (__int64 *)*v10;
        v7 = (unsigned int)(v7 + 1);
      }
    }
    else
    {
      v3 = 0;
LABEL_17:
      v12 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecCheckReplayWindowSa", -1070202876);
      v5 = v12;
      if ( v12 )
      {
        if ( IPProtoFromTransformType == 50 )
        {
          _InterlockedIncrement(&dword_14022F668);
        }
        else if ( IPProtoFromTransformType == 51 )
        {
          _InterlockedIncrement(&dword_14022F678);
        }
        _InterlockedIncrement(&dword_14022F690);
        WfpReportErrorIPSec(v12, "IPSecCheckReplayWindowSa", 3024LL);
LABEL_16:
        WfpReportErrorIPSec(v5, "IPSecCheckAndSetReplayWindowSa", 3144LL);
        goto LABEL_10;
      }
    }
    v5 = IPSecSetReplayWindowSa(v4, v1);
    if ( !v5 )
      goto LABEL_10;
    goto LABEL_16;
  }
LABEL_10:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
  {
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(a1 + 336), &v13);
    IPSecSignalReplayCheckFailure(v3, &v13, *(_DWORD *)(v1 + 216));
    WfpReportErrorIPSec(v5, "IPSecCheckReplayPostAuth", 3456LL);
  }
  return v5;
}
