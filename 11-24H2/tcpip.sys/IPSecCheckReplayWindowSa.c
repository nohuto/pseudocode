/*
 * XREFs of IPSecCheckReplayWindowSa
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetIPProtoFromTransformType
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCheckReplayWindowSa(unsigned int a1, __int64 a2, __int64 a3)
{
  int *CurrentSecurityInfo; // rax
  __int64 v4; // rcx
  int IPProtoFromTransformType; // edi
  _DWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11
  unsigned int v10; // edx
  __int64 *v11; // rax
  __int64 v13; // rax
  __int64 v14; // rbx

  if ( !*(_DWORD *)(a2 + 168) )
  {
    return 0LL;
  }
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a2, *(_DWORD *)(a2 + 184) - 1, a3, a1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( v7 )
  {
    v4 = *(_QWORD *)(v8 + 512);
    v10 = 0;
    v11 = *(__int64 **)v4;
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)(v4 + 8) )
      {
        return 0LL;
      }
      if ( v7 < *((_DWORD *)v11 + 2) )
      {
        break;
      }
      if ( v7 <= *((_DWORD *)v11 + 3) )
      {
        *v9 = 1;
        goto LABEL_15;
      }
      v11 = (__int64 *)*v11;
      ++v10;
    }
    if ( v10 )
    {
      return 0LL;
    }
    *v9 = 2;
  }
  else
  {
    *v6 = 0;
  }
LABEL_15:
  v13 = WfpReportSysErrorAsNtStatus(v4, "IPSecCheckReplayWindowSa", -1070202876);
  v14 = v13;
  if ( v13 )
  {
    if ( IPProtoFromTransformType == 50 )
    {
      _InterlockedIncrement(&dword_14022F788);
    }
    else if ( IPProtoFromTransformType == 51 )
    {
      _InterlockedIncrement(&dword_14022F798);
    }
    _InterlockedIncrement(&dword_14022F7B0);
    WfpReportErrorIPSec(v13, "IPSecCheckReplayWindowSa", 3024LL);
  }
  return v14;
}
