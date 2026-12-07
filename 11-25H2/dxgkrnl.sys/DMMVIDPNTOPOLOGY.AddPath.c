/*
 * XREFs of ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ?Add@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAEQEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?OnModifyingActionCompletion@ProtectableFromChange@@QEAAXE@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AddPath(
        DMMVIDPNTOPOLOGY *this,
        struct DMMVIDPNPRESENTPATH *a2,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a3)
{
  __int64 v3; // rbp
  _QWORD *v6; // rbx
  __int64 v7; // r15
  DMMVIDPNTOPOLOGY *v8; // r14
  DMMVIDPNTOPOLOGY *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r10
  _QWORD *v12; // rcx
  __int64 v13; // r9
  char v14; // r12
  char *v15; // rcx
  __int64 result; // rax
  DMMVIDPNTOPOLOGY *v17; // rax
  DMMVIDPNTOPOLOGY *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  DMMVIDPNTOPOLOGY *v21; // rax
  __int64 v22; // rdx

  v3 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 546;
  }
  v6 = (_QWORD *)WdLogNewEntry5_WdTrace(this, a2);
  v6[3] = *(unsigned int *)(*((_QWORD *)a2 + 11) + 24LL);
  v6[4] = *(unsigned int *)(*((_QWORD *)a2 + 12) + 24LL);
  v6[5] = *((int *)a2 + 26);
  v6[6] = ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
  v6[7] = v3;
  WdLogGlobalForLineNumber = 550;
  if ( *((_BYTE *)this + 76) <= 1u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 243;
  }
  if ( (*((_BYTE *)this + 78) & 2) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 555;
    return result;
  }
  v7 = *((_QWORD *)a2 + 12);
  v8 = (DMMVIDPNTOPOLOGY *)((char *)this + 24);
  v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v10 = *(unsigned int *)(v7 + 24);
  v11 = *(unsigned int *)(*((_QWORD *)a2 + 11) + 24LL);
  if ( v9 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v12 = (_QWORD *)((char *)v9 - 8);
    if ( v9 != (DMMVIDPNTOPOLOGY *)8 )
    {
      do
      {
        if ( *(_DWORD *)(v12[11] + 24LL) == (_DWORD)v11 && *(_DWORD *)(v12[12] + 24LL) == (_DWORD)v10 )
        {
          break;
        }
        v17 = (DMMVIDPNTOPOLOGY *)v12[1];
        v12 = (_QWORD *)((char *)v17 - 8);
        if ( v17 == v8 )
        {
          v12 = 0LL;
        }
      }
      while ( v12 );
      if ( v12 )
      {
        WdLogSingleEntry2(3LL, (__int64)a2, (__int64)this);
        result = 3223192339LL;
        WdLogGlobalForLineNumber = 565;
        return result;
      }
    }
  }
  v13 = *(_QWORD *)(v7 + 96);
  v14 = *(_BYTE *)(v13 + 406);
  if ( v9 != v8 )
  {
    v15 = (char *)v9 - 8;
    while ( v15 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v15 + 12) + 24LL) == (_DWORD)v10 )
      {
        WdLogSingleEntry3(7LL, (__int64)a2, (__int64)this, *(unsigned int *)(v7 + 24));
        result = 3223192320LL;
        WdLogGlobalForLineNumber = 585;
        return result;
      }
      v18 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v15 + 1);
      v15 = (char *)v18 - 8;
      if ( v18 == v8 )
      {
        v15 = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)(v13 + 112) )
  {
    if ( (_DWORD)v3 == 1 )
    {
      WdLogSingleEntry2(7LL, v11, *(unsigned int *)(v7 + 24));
      WdLogGlobalForLineNumber = 610;
    }
    else
    {
      if ( (_DWORD)v3 == 2 )
      {
        WdLogSingleEntry3(7LL, (__int64)a2, (__int64)this, *(unsigned int *)(v7 + 24));
        result = 3223192376LL;
        WdLogGlobalForLineNumber = 602;
        return result;
      }
      if ( (unsigned int)(v3 - 1) > 1 )
      {
        WdLogSingleEntry0(1LL, v10);
        WdLogGlobalForLineNumber = 619;
      }
    }
  }
  if ( *(DMMVIDPNTOPOLOGY **)v8 == v8 )
  {
    v19 = 0LL;
  }
  else
  {
    v19 = *(_QWORD *)v8 - 8LL;
  }
  while ( v19 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v19 + 88) + 24LL) == *(_DWORD *)(*((_QWORD *)a2 + 11) + 24LL) )
    {
      if ( v14 )
      {
        WdLogSingleEntry2(3LL, v7, -1071774975LL);
        WdLogGlobalForLineNumber = 636;
        return 3223192321LL;
      }
      v22 = *(_QWORD *)(v19 + 96);
      if ( *(_BYTE *)(*(_QWORD *)(v22 + 96) + 406LL) )
      {
        WdLogSingleEntry2(3LL, v22, -1071774975LL);
        WdLogGlobalForLineNumber = 646;
        return 3223192321LL;
      }
    }
    if ( *(_DWORD *)(v19 + 104) == *((_DWORD *)a2 + 26) )
    {
      WdLogSingleEntry4(3LL, (__int64)a2, *((int *)a2 + 26), v7, (__int64)this);
      WdLogGlobalForLineNumber = 657;
    }
    v21 = *(DMMVIDPNTOPOLOGY **)(v19 + 8);
    v19 = (__int64)v21 - 8;
    if ( v21 == v8 )
    {
      v19 = 0LL;
    }
  }
  if ( Set<DMMVIDPNPRESENTPATH>::Add((__int64)this, (__int64)a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 702;
  }
  if ( this )
  {
    if ( *((_QWORD *)a2 + 6) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 86;
    }
    *((_QWORD *)a2 + 6) = this;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2 + 40, *((_QWORD *)a2 + 6));
    WdLogGlobalForLineNumber = 79;
  }
  LOBYTE(v20) = 1;
  *((_DWORD *)this + 49) |= 1 << (*((_DWORD *)a2 + 26) - 1);
  ProtectableFromChange::OnModifyingActionCompletion((DMMVIDPNTOPOLOGY *)((char *)this + 56), v20);
  return 0LL;
}
