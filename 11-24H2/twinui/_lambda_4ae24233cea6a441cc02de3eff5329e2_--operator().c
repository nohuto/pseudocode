/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x180389368
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT @ 0x180389630 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180096AA4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x180389164 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180389B24 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(struct tagSIZE *a1)
{
  struct tagSIZE v1; // rbx
  struct tagSIZE v3; // rdx
  HGDIOBJ v4; // rbx
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-10h] BYREF
  WTS_ALPHATYPE v8; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v9; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v1 = a1[2];
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  v9 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)&v1 + 8LL) )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(*(_QWORD *)&v1 + 8LL),
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v9,
                1) >= 0 )
    {
      v3 = *a1;
      v8 = WTSAT_UNKNOWN;
      ho = 0LL;
      if ( (int)CShellItemThumbnailElement::s_ExtractIcon(v9, v3, &v8, (HBITMAP *)&ho) >= 0 )
      {
        v4 = ho;
        v5 = (__int64)a1[1];
        *((_QWORD *)&v7 + 1) = ho;
        LODWORD(v7) = v8;
        if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(v5, &v7) < 0 )
          DeleteObject(v4);
      }
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
}
