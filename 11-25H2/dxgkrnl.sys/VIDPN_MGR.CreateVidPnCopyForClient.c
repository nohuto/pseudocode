/*
 * XREFs of ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopy@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXQEAUD3DKMDT_HVIDPN__@@PEAPEAU2@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 * Callees:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Add@?$Set@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR::CreateVidPnCopyForClient(
        VIDPN_MGR *this,
        const struct DMMVIDPNSOURCESET **a2,
        __int64 *a3)
{
  __int64 v6; // rbx
  DMMVIDPN *v7; // rax
  DMMVIDPN *v8; // rax
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // ebx

  v6 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v6 + 24) = a2;
  *(_QWORD *)(v6 + 32) = VIDPN_MGR::GetContainingAdapter(this);
  WdLogGlobalForLineNumber = 1022;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1026;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1027;
  }
  if ( *a3 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(*a3 + 24));
  }
  *a3 = 0LL;
  v7 = (DMMVIDPN *)operator new(0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v7 && (v8 = DMMVIDPN::DMMVIDPN(v7, a2), (v9 = (__int64)v8) != 0) )
  {
    if ( (**((unsigned __int8 (__fastcall ***)(__int64))v8 + 9))((__int64)v8 + 72) )
    {
      if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1056;
      }
      if ( Set<DMMVIDPN>::Add((__int64)this + 136, v9) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1063;
      }
      auto_rc<DMMVIDPN>::reset(a3, v9);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(7LL, v9, (__int64)a2, *(int *)(v9 + 80));
      v11 = *(_DWORD *)(v9 + 80);
      WdLogGlobalForLineNumber = 1049;
      ReferenceCounted::Release((ReferenceCounted *)(v9 + 24));
      return v11;
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)a2);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 1041;
  }
  return result;
}
