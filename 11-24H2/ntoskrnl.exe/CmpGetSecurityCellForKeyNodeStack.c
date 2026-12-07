/*
 * XREFs of CmpGetSecurityCellForKeyNodeStack
 * Callers:
 *     CmpCheckKeyNodeStackAccess
 *     CmpCopyMergeOfLayeredKeyNode
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpGetSecurityCellForKeyNodeStack(__int16 *a1, _QWORD *a2, _DWORD *a3)
{
  __int16 v3; // r9
  _QWORD *i; // r10
  __int64 *EntryAtLayerHeight; // rax
  __int16 v9; // r9
  __int64 v10; // rdx
  int EffectiveKeyNodeSemantics; // eax
  _QWORD *v12; // r11
  __int64 result; // rax

  v3 = *a1;
  for ( i = 0LL; v3 >= 0; v3 = v9 - 1 )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v3);
    v10 = EntryAtLayerHeight[2];
    if ( v10 )
    {
      EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v10);
      if ( EffectiveKeyNodeSemantics == 1 )
      {
        break;
      }
      i = v12;
      if ( EffectiveKeyNodeSemantics )
      {
        break;
      }
    }
  }
  *a2 = *i;
  result = i[2];
  *a3 = *(_DWORD *)(result + 44);
  return result;
}
