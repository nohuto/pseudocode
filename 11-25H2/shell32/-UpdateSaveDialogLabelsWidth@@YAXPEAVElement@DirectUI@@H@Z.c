/*
 * XREFs of ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x18037E834
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18037E928 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x180054384 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateSaveDialogLabelsWidth(struct DirectUI::Element *a1, int a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  _DWORD *v7; // rax
  DirectUI::Element *v8; // rbp
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rbp
  const struct DirectUI::PropertyInfo *v11; // rax
  DirectUI::Value *v12; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 != -1 )
  {
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v12);
    v4 = Children;
    if ( Children && (*Children & 0xFFFFFFF) != 0 )
    {
      v5 = 0LL;
      v6 = *Children & 0xFFFFFFF;
      do
      {
        if ( (*v4 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v7 = v4 + 2;
        v8 = *(DirectUI::Element **)&v7[v5];
        if ( v8 )
        {
          v9 = StrToID(L"SaveDialogLabel");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          if ( Descendent )
          {
            v11 = DirectUI::Element::WidthProp();
            DUI_SetAndScalePhysicalInt(Descendent, v11, a2);
          }
        }
        v5 += 2LL;
        --v6;
      }
      while ( v6 );
    }
    CValuePtr::Release(&v12);
  }
}
