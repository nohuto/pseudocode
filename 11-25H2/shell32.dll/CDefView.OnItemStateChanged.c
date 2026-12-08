/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // si
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v8; // edi
  struct IUnknown *v9; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v11; // eax
  HWND v12; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = (a3 >> 1) & 1 | 2;
  if ( (a3 & 1) == 0 )
  {
    v6 = (a3 >> 1) & 1;
  }
  v7 = (a2 >> 1) & 1 | 2;
  if ( (a2 & 1) == 0 )
  {
    v7 = (a2 >> 1) & 1;
  }
  v8 = v6 ^ v7;
  if ( v6 != v7 )
  {
    if ( (v8 & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 344));
      v9 = *(struct IUnknown **)(a1 + 584);
      v14[1] = 0LL;
      v14[0] = __PAIR64__(v6, v7);
      if ( v9 )
      {
        QueryInterface = v9->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v9, 8LL, (struct _GUID *)0x7200, (unsigned __int16 **)v14);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, __int64, __int64 *))QueryInterface)(v9, 8LL, 29184LL, v14);
        }
      }
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IViewSettings>((IUnknown *)(a1 + 808));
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
    {
      CDefView::_OnStateChange((CDefView *)(a1 - 344), 2u);
    }
  }
  if ( ((v4 ^ v5) & 0x18) != 0 && (*(_BYTE *)(a1 + 544) & 1) == 0 )
  {
    CDefView::_OnStateChange((CDefView *)(a1 - 344), 4u);
  }
  return 0LL;
}
