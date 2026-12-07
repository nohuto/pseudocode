/*
 * XREFs of ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     VidMmInitializePagingProcess
 * Callees:
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     VidSchCreateSystemDevices
 *     VidSchiCreateNodeSchedulingLog
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmInitializePagingProcess(VIDMM_GLOBAL *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  const wchar_t *v6; // r9
  unsigned int i; // ebx
  int inited; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbp
  unsigned int j; // ebx
  unsigned int v14; // edx
  struct _VIDSCH_NODE **v15; // r8
  struct _VIDSCH_NODE **v16; // rax
  int NodeSchedulingLog; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  LODWORD(v2) = VIDMM_PAGING_PROCESS::InitPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384), this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 21174LL;
    v6 = L"Failed to initialize paging process";
LABEL_3:
    WdLogGlobalForLineNumber = v5;
    DxgkLogInternalTriageEvent(v3, 0x40000LL, v4, (__int64)v6, v5, 0LL, 0LL, 0LL);
    goto LABEL_29;
  }
  LODWORD(v2) = VidSchCreateSystemDevices(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL));
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 21185LL;
    v6 = L"Failed to create scheduler system devices";
    goto LABEL_3;
  }
  LODWORD(v2) = VIDMM_GLOBAL::InitDmaPools(this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 21197LL;
    v6 = L"Failed to init DMA pools.\n";
    goto LABEL_3;
  }
  LODWORD(v2) = VIDMM_GLOBAL::CreatePagingFenceObjects(this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 21208LL;
    v6 = L"Failed to create paging fence objects";
    goto LABEL_3;
  }
  for ( i = 0; i < *((_DWORD *)this + 1736); ++i )
  {
    inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, i, 0);
    v2 = inited;
    if ( inited < 0 )
    {
      WdLogSingleEntry1(1LL, inited);
      WdLogGlobalForLineNumber = 21220;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Failed to initialize paging process VA space. ntStatus=0x%.8x",
        v2,
        0LL,
        0LL,
        0LL);
      goto LABEL_29;
    }
  }
  v11 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 40940) = 1;
  v12 = *(_QWORD *)(v11 + 744);
  if ( *(int *)(*(_QWORD *)(v12 + 16) + 3052LL) >= 2500 )
  {
    for ( j = 0; j < *(_DWORD *)(v12 + 80); ++j )
    {
      v14 = *(_DWORD *)(v12 + 760);
      v15 = *(struct _VIDSCH_NODE ***)(v12 + 688);
      if ( j >= v14 )
      {
        v16 = *(struct _VIDSCH_NODE ***)(v12 + 688);
      }
      else
      {
        v16 = &v15[j];
      }
      if ( (*((_DWORD *)*v16 + 3) & 2) != 0 )
      {
        if ( j < v14 )
        {
          v15 += j;
        }
        NodeSchedulingLog = VidSchiCreateNodeSchedulingLog(*v15, 0x800u);
        v2 = NodeSchedulingLog;
        if ( NodeSchedulingLog < 0 )
        {
          WdLogSingleEntry1(1LL, NodeSchedulingLog);
          WdLogGlobalForLineNumber = 21236;
          DxgkLogInternalTriageEvent(
            v18,
            0x40000LL,
            v19,
            (__int64)L"Failed to create scheduling logs. ntStatus=0x%.8x",
            v2,
            0LL,
            0LL,
            0LL);
          goto LABEL_29;
        }
      }
    }
  }
  LODWORD(v2) = 0;
LABEL_29:
  *((_BYTE *)this + 40940) = 0;
  KeUnstackDetachProcess(&ApcState);
  return (unsigned int)v2;
}
