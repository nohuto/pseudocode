/*
 * XREFs of ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     DxgkApplyCdsjToPathsModality
 * Callees:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDS_JOURNAL::ApplyCdsjToPathModality(struct CCD_TOPOLOGY *a1, struct D3DKMT_AUGMENT_CDSJ *a2)
{
  int v4; // eax
  struct DXGADAPTER *v5; // r8
  unsigned int v6; // edi
  int v7; // eax
  _DWORD v9[9]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+54h] [rbp-54h]
  __int128 v11; // [rsp+5Ch] [rbp-4Ch]
  __int128 v12; // [rsp+6Ch] [rbp-3Ch]
  __int64 v13; // [rsp+7Ch] [rbp-2Ch]
  int v14; // [rsp+84h] [rbp-24h]

  *(_OWORD *)v9 = 0LL;
  *(_OWORD *)&v9[5] = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v4 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(a1, a2, 0);
  v6 = v4;
  if ( v4 >= 0 )
  {
    CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v9, a2, v5);
    v7 = CDS_JOURNAL::_CommitEntry((const struct CDS_JOURNAL::_ENTRY *)v9, a1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      CCD_TOPOLOGY::FillScalingIntent(a1);
    }
    else
    {
      WdLogSingleEntry4(2LL, v7, (__int64)a1, *((_QWORD *)a1 + 8), (__int64)a2);
      WdLogGlobalForLineNumber = 731;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, v4, (__int64)a1, *((_QWORD *)a1 + 8), (__int64)a2);
    WdLogGlobalForLineNumber = 717;
  }
  return v6;
}
