/*
 * XREFs of ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598860
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180115564 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::ContextMenuWndProc(
        CImmersiveContextMenuOwnerDrawHelper *this,
        HWND a2,
        int a3,
        ImmersiveContextMenuHelper *a4,
        __int64 a5,
        int *a6,
        enum GRID_HOW_SELECTED_FLAGS *a7)
{
  int v7; // edi
  __int64 result; // rax
  bool v9; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  v9 = 0;
  LOBYTE(result) = CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, a3, a4, a5, &v9, a7);
  if ( a6 )
  {
    LOBYTE(v7) = v9;
    *a6 = v7;
  }
  return (unsigned __int8)result;
}
