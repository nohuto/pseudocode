/*
 * XREFs of IPSecCheckReplayWindowSa @ 0x140275030
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetIPProtoFromTransformType @ 0x140105BC4 (IPSecGetIPProtoFromTransformType.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckReplayWindowSa(__int64 a1, __int64 a2)
{
  int *CurrentSecurityInfo; // rax
  __int64 v3; // rcx
  int IPProtoFromTransformType; // edi
  _DWORD *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r10
  _DWORD *v8; // r11
  unsigned int v9; // edx
  __int64 *v10; // rax
  __int64 v12; // rax
  __int64 v13; // rbx

  if ( !*(_DWORD *)(a2 + 168) )
    return 0LL;
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a2, *(_DWORD *)(a2 + 184) - 1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( v6 )
  {
    v3 = *(_QWORD *)(v7 + 512);
    v9 = 0;
    v10 = *(__int64 **)v3;
    while ( 1 )
    {
      if ( v9 >= *(_DWORD *)(v3 + 8) )
        return 0LL;
      if ( v6 < *((_DWORD *)v10 + 2) )
        break;
      if ( v6 <= *((_DWORD *)v10 + 3) )
      {
        *v8 = 1;
        goto LABEL_15;
      }
      v10 = (__int64 *)*v10;
      ++v9;
    }
    if ( v9 )
      return 0LL;
    *v8 = 2;
  }
  else
  {
    *v5 = 0;
  }
LABEL_15:
  v12 = WfpReportSysErrorAsNtStatus(v3, (int)"IPSecCheckReplayWindowSa", -1070202876);
  v13 = v12;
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
  }
  return v13;
}
