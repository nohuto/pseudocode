/*
 * XREFs of ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x180486C7C
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x180486AC0 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_SetupOplock(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCreateOplockProvider(&GUID_3119d9ab_dc96_4508_bc7d_14fbb3cb05e2, (char *)this + 128) >= 0 )
      *((_BYTE *)this + 136) = (*(unsigned int (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**((_QWORD **)this + 16)
                                                                                              + 32LL))(
                                 *((_QWORD *)this + 16),
                                 pv,
                                 0LL,
                                 0LL) == 0;
    CoTaskMemFree(pv);
  }
}
