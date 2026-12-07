/*
 * XREFs of ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callers:
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??A?$Vector@TModifyingActionConstraints@ProtectableFromChange@@@@QEBAAEBTModifyingActionConstraints@ProtectableFromChange@@_K@Z
 *     ?_SetEmptyCofuncModeSet@DMMVIDPNSOURCE@@IEAAXXZ
 *     ?_SetEmptyCofuncModeSet@DMMVIDPNTARGET@@IEAAXXZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?IsModifyingActionAllowed@ProtectableFromChange@@QEBAEE@Z
 *     ?OnModifyingActionCompletion@ProtectableFromChange@@QEAAXE@Z
 *     ?Remove@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::RemovePath(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        unsigned int a3,
        struct DMMVIDPNPRESENTPATH **a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  ProtectableFromChange *v8; // r15
  struct DMMVIDPNPRESENTPATH *Path; // r14
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  DMMVIDPNTARGET *v12; // rbp
  __int64 v13; // rcx
  DMMVIDPNSOURCE *v14; // rcx
  __int64 v15; // rdx
  __int64 result; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = a3;
  v5 = a2;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v8 = (DMMVIDPNTOPOLOGY *)((char *)this + 56);
  if ( !ProtectableFromChange::IsModifyingActionAllowed((DMMVIDPNTOPOLOGY *)((char *)this + 56), 2u) )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 778;
    return 3221225506LL;
  }
  Path = DMMVIDPNTOPOLOGY::FindPath(this, v5, v4);
  if ( Path )
  {
    if ( *((_BYTE *)this + 76) <= 2u )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 306;
    }
    if ( (*(_BYTE *)Vector<ProtectableFromChange::ModifyingActionConstraints>::operator[]((__int64)this + 80, 2uLL) & 1) != 0 )
    {
      v20 = 0LL;
      if ( (int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(this, v5, &v20) < 0 || (v19 = v20) == 0 )
      {
        WdLogSingleEntry0(1LL);
        v19 = v20;
        WdLogGlobalForLineNumber = 808;
      }
      if ( v19 < 2 )
      {
        WdLogSingleEntry3(2LL, (__int64)this, v5, v4);
        WdLogGlobalForLineNumber = 815;
        return 3221225506LL;
      }
    }
    v10 = Set<DMMVIDPNPRESENTPATH>::Remove((__int64)this, (__int64)Path);
    if ( !v10 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 826;
    }
    *((_DWORD *)this + 49) &= ~(1 << (*(_DWORD *)(v10 + 104) - 1));
    v11 = (_QWORD *)((char *)this + 24);
    v12 = *(DMMVIDPNTARGET **)(v10 + 96);
    if ( (_QWORD *)*v11 != v11 )
    {
      v13 = *v11 - 8LL;
      if ( *v11 != 8LL )
      {
        while ( *(_DWORD *)(*(_QWORD *)(v13 + 96) + 24LL) != *((_DWORD *)v12 + 6) )
        {
          v17 = *(_QWORD **)(v13 + 8);
          v13 = (__int64)(v17 - 1);
          if ( v17 == v11 )
          {
            v13 = 0LL;
          }
          if ( !v13 )
          {
            goto LABEL_14;
          }
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 846;
      }
    }
LABEL_14:
    DMMVIDPNTARGET::_SetEmptyCofuncModeSet(v12);
    v14 = *(DMMVIDPNSOURCE **)(v10 + 88);
    if ( (_QWORD *)*v11 == v11 || (v15 = *v11 - 8LL, *v11 == 8LL) )
    {
LABEL_27:
      DMMVIDPNSOURCE::_SetEmptyCofuncModeSet(v14);
    }
    else
    {
      while ( *(_DWORD *)(*(_QWORD *)(v15 + 88) + 24LL) != *((_DWORD *)v14 + 6) )
      {
        v18 = *(_QWORD **)(v15 + 8);
        v15 = (__int64)(v18 - 1);
        if ( v18 == v11 )
        {
          v15 = 0LL;
        }
        if ( !v15 )
        {
          goto LABEL_27;
        }
      }
    }
    if ( a4 )
    {
      *a4 = (struct DMMVIDPNPRESENTPATH *)v10;
    }
    else
    {
      (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
    }
    LOBYTE(v15) = 2;
    ProtectableFromChange::OnModifyingActionCompletion(v8, v15);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry3(2LL, v5, v4, (__int64)this);
    result = 3223192359LL;
    WdLogGlobalForLineNumber = 791;
  }
  return result;
}
