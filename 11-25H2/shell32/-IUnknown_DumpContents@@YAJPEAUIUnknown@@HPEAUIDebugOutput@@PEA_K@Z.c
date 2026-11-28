/*
 * XREFs of ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1802E83D4
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802E17C0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1805DAE70 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDebugOutput@@QEAA@XZ @ 0x1802DA390 (--0CDebugOutput@@QEAA@XZ.c)
 *     ?Release@CDebugOutput@@UEAAKXZ @ 0x1802ED200 (-Release@CDebugOutput@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_DumpContents(
        struct IUnknown *a1,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  HRESULT v7; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  CDebugOutput *v9; // rax
  CDebugOutput *v10; // rax
  CDebugOutput *v11; // rsi
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v14 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_0b545538_d4df_41c3_92ca_fe12b62a3c3d,
           &v14);
    if ( v7 >= 0 )
    {
      ppv = 0LL;
      if ( a3 )
      {
        v7 = (**(__int64 (__fastcall ***)(struct IDebugOutput *, GUID *, void **))a3)(
               a3,
               &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652,
               &ppv);
      }
      else
      {
        v7 = -2147024882;
        v9 = (CDebugOutput *)operator new(0x218uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v9 )
        {
          v10 = CDebugOutput::CDebugOutput(v9);
          v11 = v10;
          if ( v10 )
          {
            v7 = QISearch(
                   v10,
                   &`CDebugOutput::QueryInterface'::`2'::qit,
                   &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652,
                   &ppv);
            CDebugOutput::Release(v11);
          }
        }
      }
      if ( v7 >= 0 )
      {
        v15 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, unsigned __int64 *))(*(_QWORD *)v14 + 24LL))(
               v14,
               a2,
               ppv,
               &v15);
        if ( v7 >= 0 && a4 )
          *a4 = v15;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v7;
}
