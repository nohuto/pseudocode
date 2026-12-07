/*
 * XREFs of ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 */

__int64 __fastcall CTopLevelWindow::GetShadowStyle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int EffectiveCornerStyle; // eax
  int v6; // ecx
  bool v7; // dl
  bool v8; // zf
  __int64 v9; // rcx
  char v10; // cl

  EffectiveCornerStyle = CTopLevelWindow::GetEffectiveCornerStyle(a1, a2, a3, a4);
  v6 = *(_DWORD *)(a1 + 584);
  if ( (v6 & 0x20) != 0 )
  {
    return 0LL;
  }
  v7 = 1;
  if ( (unsigned int)(EffectiveCornerStyle - 3) <= 1 )
  {
    return 1LL;
  }
  v8 = (v6 & 0x40) == 0;
  v9 = a1 + 712;
  if ( v8 )
  {
    v7 = (*(_BYTE *)(*(_QWORD *)v9 + 739LL) & 0x10) != 0;
  }
  v10 = *(_BYTE *)(*(_QWORD *)v9 + 741LL) & 4;
  if ( v7 )
  {
    return (unsigned int)(v10 != 0) + 2;
  }
  else
  {
    return (unsigned int)(v10 != 0) + 4;
  }
}
