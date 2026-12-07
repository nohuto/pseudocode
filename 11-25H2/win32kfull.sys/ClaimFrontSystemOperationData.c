/*
 * XREFs of ?ClaimFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 */

char __fastcall ClaimFrontSystemOperationData(struct tagWND *a1, struct AdvancedWindowPos::SystemOperationData *a2)
{
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v7 = 0LL;
  if ( CWindowProp::GetProp<CInterceptWindowProp>((__int64)a1, &v7) )
  {
    v4 = v7;
    if ( !*(_BYTE *)(v7 + 56) )
    {
      v5 = *(_QWORD *)(v7 + 32);
      if ( v5 != v7 + 32 )
      {
        v3 = 1;
        *(_OWORD *)a2 = *(_OWORD *)(v5 + 16);
        *((_OWORD *)a2 + 1) = *(_OWORD *)(v5 + 32);
        *((_DWORD *)a2 + 8) = *(_DWORD *)(v5 + 48);
        *(_BYTE *)(v4 + 56) = 1;
      }
    }
  }
  return v3;
}
