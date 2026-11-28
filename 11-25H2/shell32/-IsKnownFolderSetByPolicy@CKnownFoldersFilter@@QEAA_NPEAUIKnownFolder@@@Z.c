/*
 * XREFs of ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x18048B424
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18048B614 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CKnownFoldersFilter::IsKnownFolderSetByPolicy(CKnownFoldersFilter *this, struct IKnownFolder *a2)
{
  struct IKnownFolderVtbl *lpVtbl; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, int *))lpVtbl->GetRedirectionCapabilities)(a2, &v4) < 0 )
    return 0;
  else
    return BYTE1(v4) & 1;
}
