/*
 * XREFs of IPSecDispatchDevCtl @ 0x140261A90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E794 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x14026FDE4 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x14026FE9C (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x14026FF58 (IPsecQueryOffloadDone.c)
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x14026FFD0 (IPsecSetS2STunnelInterfaceHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1402781A4 (IPSecNotifyStatusHndlr.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x14027DDBC (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x14027E500 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecDecrementActiveOperationCount @ 0x14027F160 (IPSecDecrementActiveOperationCount.c)
 */

__int64 __fastcall IPSecDispatchDevCtl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int updated; // eax
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // edi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // r10d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // [rsp+50h] [rbp+18h] BYREF

  v24 = 0;
  if ( (unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
    goto LABEL_2;
  v11 = *(_DWORD **)(v3 + 184);
  *(_DWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  v12 = *(_QWORD *)(v3 + 24);
  v13 = v11[6];
  v4 = (unsigned int)v11[4];
  v14 = v11[2];
  if ( v13 > 0x128008 )
  {
    v16 = v13 - 1212428;
    if ( v16 )
    {
      v17 = v16 - 4;
      if ( v17 )
      {
        v18 = v17 - 8;
        if ( v18 )
        {
          v19 = v18 - 4;
          if ( !v19 )
          {
            updated = IPSecNotifyStatusHndlr(v4, v12);
            goto LABEL_3;
          }
          if ( v19 != 12 )
            goto LABEL_2;
          updated = IPsecSetS2STunnelInterfaceHndlr(v4, v12);
        }
        else
        {
          updated = IPSecUpdateSaInfoHndlr(v4, v12);
        }
      }
      else
      {
        updated = IPSecResponderCreateSPIHndlr(v4, v14, v12, v12, (__int64)&v24);
      }
    }
    else
    {
      updated = IPSecExpireInboundDeleteOutboundSaHndlr(v4, v12);
    }
  }
  else if ( v13 == 1212424 )
  {
    updated = IPSecDeleteInboundOutboundSaPairHndlr(v4, v12);
  }
  else
  {
    v15 = v13 - 1196052;
    if ( !v15 )
    {
      updated = IPSecQueryGlobalStatisticsHndlr(v14, v12, &v24);
      goto LABEL_3;
    }
    v20 = v15 - 12;
    if ( v20 )
    {
      v21 = v20 - 4;
      if ( v21 )
      {
        v22 = v21 - 8;
        if ( v22 )
        {
          v23 = v22 - 16340;
          if ( v23 )
          {
            if ( v23 == 4 )
            {
              updated = IPSecUpdateLarvalInboundSaHndlr(v4, v12);
              goto LABEL_3;
            }
LABEL_2:
            updated = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecDispatchDevCtl", -1073741823);
            goto LABEL_3;
          }
          updated = IPSecAddOutboundSaHndlr(v4, v12);
        }
        else
        {
          updated = IPsecGetS2STunnelInterfaceHndlr(v4, v12, v14, v12, (__int64)&v24);
        }
      }
      else
      {
        updated = IPSecQuerySaPropertiesHndlr(v4, v14, v12, v12, (__int64)&v24);
      }
    }
    else
    {
      updated = IPsecQueryOffloadDone(v14, v12, &v24);
    }
  }
LABEL_3:
  v6 = WfpErrorToNtStatus(updated);
  v9 = v6;
  if ( v6 != 259 )
  {
    *(_QWORD *)((char *)a2 + v8) = v24;
    *(_DWORD *)((char *)a2 + v7) = v6;
    IofCompleteRequest(a2, 0);
  }
  IPSecDecrementActiveOperationCount();
  return v9;
}
