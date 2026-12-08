/*
 * XREFs of ?TriggerLowBoxActiveContextWNF@OUTPUTDUPL_SESSION_MGR@@AEAAJXZ
 * Callers:
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?Release@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_SESSION_MGR::TriggerLowBoxActiveContextWNF(OUTPUTDUPL_SESSION_MGR *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  NTSTATUS updated; // eax
  __int64 v6; // rdi
  PCSID ExplicitScope; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+28h] [rbp-30h]
  SID v10; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)&v10.Revision = PsGetCurrentProcessSessionId(this, v1, v2, v3, ExplicitScope, v9);
  updated = ZwUpdateWnfStateData(&WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS, (char *)this + 128, 0x188u, 0LL, &v10, 0, 0);
  v6 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 4441;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS WNF, Status = 0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v6;
}
