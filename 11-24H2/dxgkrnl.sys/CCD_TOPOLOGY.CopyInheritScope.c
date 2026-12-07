/*
 * XREFs of ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::CopyInheritScope(void **this, const struct CCD_TOPOLOGY *a2)
{
  __int64 v4; // rax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  unsigned __int16 v7; // di
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rdi
  unsigned int i; // r14d
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v15; // r8
  int v16; // eax
  __int64 v17; // rax
  _DWORD *v18; // rcx
  __int64 v19; // rax

  CCD_TOPOLOGY::Clear(this);
  v4 = *((_QWORD *)a2 + 8);
  v5 = 0;
  if ( v4 )
  {
    v6 = *(unsigned __int16 *)(v4 + 20);
    v7 = *(_WORD *)(v4 + 20);
  }
  else
  {
    v6 = 0LL;
    v7 = 0;
  }
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)this, v6) >= v7 )
  {
    LODWORD(v10) = 0;
    for ( i = 0; ; ++i )
    {
      v12 = *((_QWORD *)a2 + 8);
      v13 = v12 ? *(_WORD *)(v12 + 20) : 0;
      if ( i >= v13 )
      {
        break;
      }
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(a2, i);
      v16 = CCD_TOPOLOGY::AddPathDescriptor((CCD_TOPOLOGY *)this, PathDescriptor, v15);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = *((_QWORD *)a2 + 8);
        if ( v17 )
        {
          v5 = *(_WORD *)(v17 + 20);
        }
        WdLogSingleEntry4(1LL, v10, i, (__int64)this, v5);
        WdLogGlobalForLineNumber = 170;
        return (unsigned int)v10;
      }
    }
    v18 = this[8];
    if ( v18 )
    {
      v19 = *((_QWORD *)a2 + 8);
      if ( v19 )
      {
        *(_OWORD *)v18 = *(_OWORD *)v19;
        v18[4] = *(_DWORD *)(v19 + 16);
      }
    }
    return (unsigned int)v10;
  }
  else
  {
    v8 = *((_QWORD *)a2 + 8);
    if ( v8 )
    {
      v5 = *(_WORD *)(v8 + 20);
    }
    WdLogSingleEntry2(6LL, (__int64)this, v5);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 154;
  }
  return result;
}
