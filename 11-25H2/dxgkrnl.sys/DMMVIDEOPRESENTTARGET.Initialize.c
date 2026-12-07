/*
 * XREFs of ?Initialize@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 * Callers:
 *     ?AddStaticTarget@DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?CreateDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 */

__int64 __fastcall DMMVIDEOPRESENTTARGET::Initialize(DMMVIDEOPRESENTTARGET *this)
{
  _QWORD *v2; // rax
  struct DXGADAPTER *ContainingAdapter; // rax

  v2 = operator new(0xB0uLL, 0x4E506456u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 67) = v2;
  if ( !v2 )
  {
    WdLogSingleEntry2(6LL, *((unsigned int *)this + 6), -1073741670LL);
    WdLogGlobalForLineNumber = 101;
    return 3221225626LL;
  }
  v2[20] = 0LL;
  *(_BYTE *)(*((_QWORD *)this + 67) + 168LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 67) + 172LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) = 0;
  KeInitializeTimer((PKTIMER)(*((_QWORD *)this + 67) + 16LL));
  KeInitializeDpc(
    (PRKDPC)(*((_QWORD *)this + 67) + 80LL),
    DMMVIDEOPRESENTTARGET::LinkTrainingTimeoutDpc,
    *((PVOID *)this + 67));
  *(_QWORD *)(*((_QWORD *)this + 67) + 144LL) = IoAllocateWorkItem(g_pDriverObject);
  if ( !*(_QWORD *)(*((_QWORD *)this + 67) + 144LL) )
  {
    WdLogSingleEntry2(6LL, *((unsigned int *)this + 6), -1073741670LL);
    WdLogGlobalForLineNumber = 121;
    return 3221225626LL;
  }
  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(*((_QWORD *)this + 5) + 88LL));
  _InterlockedIncrement64((volatile signed __int64 *)ContainingAdapter + 3);
  *(_QWORD *)(*((_QWORD *)this + 67) + 8LL) = this;
  **((_QWORD **)this + 67) = ContainingAdapter;
  return 0LL;
}
