/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18001A440
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x18001AFFC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180159038 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // si
  int v6; // ebp
  int v7; // r14d
  int v8; // edi
  IUnknown **v9; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v11; // eax
  HWND v12; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = (a3 >> 1) & 1 | 2;
  if ( (a3 & 1) == 0 )
    v6 = (a3 >> 1) & 1;
  v7 = (a2 >> 1) & 1 | 2;
  if ( (a2 & 1) == 0 )
    v7 = (a2 >> 1) & 1;
  v8 = v6 ^ v7;
  if ( v6 != v7 )
  {
    if ( (v8 & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 344));
      v9 = *(IUnknown ***)(a1 + 584);
      v14[1] = 0LL;
      v14[0] = __PAIR64__(v6, v7);
      if ( v9 )
      {
        lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v9)[3].lpVtbl;
        if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v9, 8u, (struct _GUID *)0x7200, (unsigned __int16 **)v14);
        else
          lpVtbl(v9, 8u, (struct _GUID *)29184, (unsigned __int16 **)v14);
      }
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IViewSettings>((__int64 *)(a1 + 808));
    }
    v11 = *(_DWORD *)(a1 + 544);
    if ( (v11 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 628) |= v8;
    }
    else
    {
      *(_DWORD *)(a1 + 628) = v8;
      v12 = *(HWND *)(a1 + 376);
      *(_DWORD *)(a1 + 544) = v11 | 0x2000;
      PostMessageW(v12, 0x4A3u, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 544) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 344), 2u);
  }
  if ( ((v4 ^ v5) & 0x18) != 0 && (*(_BYTE *)(a1 + 544) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 344), 4u);
  return 0LL;
}
