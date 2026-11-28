/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180083990
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180083720 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802E2DB0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 368) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  if ( !*((_DWORD *)this + 369) )
  {
    LocalFree(this[186]);
    this[186] = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), this[186] = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *((_DWORD *)this + 369) = 1;
      *((_DWORD *)this + 370) = a3;
    }
  }
  return result;
}
