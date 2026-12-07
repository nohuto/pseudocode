/*
 * XREFs of PnpRebalance
 * Callers:
 *     PnpAllocateResources
 *     PnpProcessRebalance
 *     PnpReallocateResources
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCommitConfiguration
 *     IopMarkDeviceToBeReset
 *     memmove
 *     memset_0
 *     PipClearDevNodeProblem
 *     PipSetDevNodeProblem
 *     PnpBuildCmResourceLists
 *     PnpCancelStopDeviceSubtree
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpFindBestConfiguration
 *     PnpFindRebalanceCandidates
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpRequestDeviceRemoval
 *     PnpStopDeviceSubtree
 *     PnpTraceRebalanceResult
 */

__int64 __fastcall PnpRebalance(ULONG_PTR a1, void *a2, unsigned int a3, int a4)
{
  __int64 v4; // r15
  void *v6; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v10; // r14
  int BestConfiguration; // edi
  unsigned int v12; // r13d
  __int64 i; // r12
  unsigned int j; // edx
  _OWORD *v15; // rcx
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-95h]
  __int64 *v20[2]; // [rsp+38h] [rbp-91h] BYREF
  void *v21; // [rsp+48h] [rbp-81h]
  __int128 v22; // [rsp+50h] [rbp-79h] BYREF
  __int128 v23; // [rsp+60h] [rbp-69h]
  __int128 v24; // [rsp+70h] [rbp-59h]
  __int128 v25; // [rsp+80h] [rbp-49h]
  _OWORD v26[2]; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+B0h] [rbp-19h]

  v4 = a3;
  v20[1] = (__int64 *)v20;
  v6 = *(void **)(a1 + 712);
  v20[0] = (__int64 *)v20;
  v21 = a2;
  if ( v6 )
  {
    memset_0(v6, 0, 0x68uLL);
  }
  memset_0(&v22, 0, 0x80uLL);
  *(_QWORD *)&v25 = IopRootDeviceNode;
  *((_QWORD *)&v23 + 1) = IopRootDeviceNode;
  *(_QWORD *)&v24 = IopRootDeviceNode;
  DWORD2(v25) = a4;
  PnpDiagnosticTraceObject(&KMPnPEvt_Rebalance_Start, (unsigned __int16 *)(a1 + 40));
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(unsigned int)IopNumberDeviceNodes << 6, '0pnP');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( (_DWORD)v4 )
    {
      memmove(Pool2, a2, v4 << 6);
    }
    v12 = 0;
    BestConfiguration = 0;
    v18 = 0;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      DWORD2(v22) = i;
      *((_QWORD *)v26 + i) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v19 = v18;
      PnpFindRebalanceCandidates(i, a1, (__int64)&v10[8 * v4], &v18, a4, (__int64)&v22);
      v12 = v18;
      if ( !(_DWORD)v4 && (a4 & 3) == 0 )
      {
        for ( j = 0; j < v18; ++j )
        {
          if ( v10[8 * (unsigned __int64)j] == *(_QWORD *)(a1 + 32) )
          {
            goto LABEL_15;
          }
        }
        BestConfiguration = -1073741823;
        *((_DWORD *)&v23 + i) = 4 - (*(_DWORD *)(a1 + 300) != 779);
        goto LABEL_26;
      }
LABEL_15:
      if ( v19 == v18 )
      {
        if ( (a4 & 2) != 0 )
        {
          break;
        }
        if ( !*((_DWORD *)&v23 + i) )
        {
          *((_DWORD *)&v23 + i) = 5;
        }
        if ( BestConfiguration != -1073739512 )
        {
          BestConfiguration = -1073741823;
        }
      }
      else
      {
        BestConfiguration = PnpFindBestConfiguration(v10, (unsigned int)v4 + v18, v20);
        if ( BestConfiguration >= 0 )
        {
          goto LABEL_34;
        }
        if ( !*((_DWORD *)&v23 + i) )
        {
          *((_DWORD *)&v23 + i) = 6;
        }
      }
    }
    if ( BestConfiguration < 0 )
    {
LABEL_26:
      PnpCancelStopDeviceSubtree((ULONG_PTR)IopRootDeviceNode);
      goto LABEL_27;
    }
LABEL_34:
    PnpStopDeviceSubtree((__int64)IopRootDeviceNode);
    if ( (a4 & 2) != 0 && *(_DWORD *)(a1 + 300) == 780 )
    {
      PipSetDevNodeProblem(a1, 54, 0);
      v16 = IopMarkDeviceToBeReset(*(_QWORD *)(a1 + 32));
      if ( v16 < 0 )
      {
        PnpRequestDeviceRemoval(a1, 0, 54, v16);
      }
      else
      {
        PipClearDevNodeProblem(a1);
      }
    }
    IopCommitConfiguration(v20);
    if ( (_DWORD)v4 )
    {
      PnpBuildCmResourceLists((unsigned __int64)v10, (unsigned __int64)&v10[8 * v4], 0);
    }
    PnpBuildCmResourceLists(
      (unsigned __int64)&v10[8 * v4],
      (unsigned __int64)&v10[8 * (unsigned __int64)((unsigned int)v4 + v12)],
      1);
    if ( (_DWORD)v4 )
    {
      memmove(v21, v10, v4 << 6);
    }
LABEL_27:
    PnpFreeResourceRequirementsForAssignTable(
      (unsigned __int64)&v10[8 * v4],
      (unsigned __int64)&v10[8 * (unsigned __int64)((unsigned int)v4 + v12)]);
    ExFreePoolWithTag(v10, '0pnP');
  }
  else
  {
    LODWORD(v23) = 2;
    BestConfiguration = -1073741670;
  }
  PnpTraceRebalanceResult(0, BestConfiguration, (__int64)&v22);
  if ( DWORD2(v22) == 1 )
  {
    PnpTraceRebalanceResult(1u, BestConfiguration, (__int64)&v22);
  }
  v15 = *(_OWORD **)(a1 + 712);
  if ( BestConfiguration >= 0 )
  {
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'beRP');
      *(_QWORD *)(a1 + 712) = 0LL;
    }
  }
  else if ( v15 )
  {
    *v15 = v22;
    v15[1] = v23;
    v15[2] = v24;
    v15[3] = v25;
    v15[4] = v26[0];
    v15[5] = v26[1];
    *((_QWORD *)v15 + 12) = v27;
  }
  PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_Rebalance_Stop, (unsigned __int16 *)(a1 + 40), BestConfiguration);
  return (unsigned int)BestConfiguration;
}
