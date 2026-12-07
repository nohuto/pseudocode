/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z
 * Callees:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ
 *     ?UIActivate@CDefView@@UEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  HWND Focus; // rdi
  BOOL v8; // eax
  CDefView *v9; // rcx
  __int64 (__fastcall *v10)(CDefView *, int); // rax
  int v11; // eax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 208) )
  {
    v5 = *(_DWORD *)(a1 + 204);
    v6 = v5;
    Focus = GetFocus();
    v8 = IsChild(*(HWND *)(a1 + 96), Focus) && !IsChild(*(HWND *)(a1 + 144), Focus);
    if ( v5 == 2 && v8 || !*(_QWORD *)(a1 + 152) )
    {
      v6 = 1;
    }
    *(_DWORD *)(a1 + 208) = 0;
    v9 = *(CDefView **)(a1 + 136);
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(CDefView *, int))(*(_QWORD *)v9 + 56LL);
      if ( v10 == CDefView::UIActivate )
      {
        v11 = CDefView::UIActivate(v9, v6);
      }
      else
      {
        v11 = v10(v9, v6);
      }
      v2 = v11;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( *(_QWORD *)(a1 + 152) )
    {
      SetWindowPos(*(HWND *)(a1 + 144), 0LL, 0, 0, 0, 0, 0x43u);
    }
    if ( v5 == 2 && v2 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus((__int64 *)a1, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
    }
  }
  return (unsigned int)v2;
}
