/*
 * XREFs of ndisFInvokeOidRequestComplete
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$01U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$0A@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

NTSTATUS __fastcall ndisFInvokeOidRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // esi
  int v5; // r14d
  NTSTATUS result; // eax
  __int64 v9; // r8
  int v10; // eax
  char v11; // cl
  unsigned int v12; // eax
  unsigned __int64 i; // rax
  int v14; // ecx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3;
  v5 = *(_DWORD *)(a2 + 32);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0xAu,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      a1,
      *(_DWORD *)(a2 + 32),
      a2,
      a3);
  }
  if ( (unsigned int)dword_1401227B0 > 4
    && (qword_1401227C0 & 0x400) != 0
    && (qword_1401227C8 & 0x400) == qword_1401227C8 )
  {
    v10 = *(_DWORD *)(a2 + 88) & 0x30000000;
    if ( v10 != 0x10000000 )
    {
      if ( v10 )
      {
        if ( v10 == 0x20000000 )
        {
LABEL_12:
          if ( *(_QWORD *)(a2 + 96) )
          {
            TraceLoggingWriteOidRequestReturnedActivity<0,_NDIS_FILTER_BLOCK>(a1, a2);
          }
          else
          {
            TraceLoggingWriteOidRequestReturnedActivity<2,_NDIS_FILTER_BLOCK>(a1, a2);
          }
        }
      }
      else
      {
        if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
        {
LABEL_10:
          v11 = 1;
          v12 = *(_DWORD *)(a2 + 88) & 0xCFFFFFFF | 0x20000000;
        }
        else
        {
          if ( (ndisAzOidTelemetryFilter & 2) != 0 )
          {
            for ( i = 0LL; i < 0x40; i += 4LL )
            {
              v14 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + i);
              if ( !v14 )
              {
                break;
              }
              if ( v14 == *(_DWORD *)(a2 + 32) )
              {
                goto LABEL_10;
              }
            }
          }
          v11 = 0;
          v12 = *(_DWORD *)(a2 + 88) & 0xCFFFFFFF | 0x10000000;
        }
        *(_DWORD *)(a2 + 88) = v12;
        if ( v11 )
        {
          goto LABEL_12;
        }
      }
    }
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 256))(*(_QWORD *)(a1 + 24), a2, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v5;
    return WPP_RECORDER_SF_qDq(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             v9,
             0xBu,
             (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
             a1,
             v15,
             a2);
  }
  return result;
}
