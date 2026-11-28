/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x180487388
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804871F0 (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z @ 0x180487528 (-s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_GetFocusIndex(DirectUI::Element **this)
{
  unsigned int v2; // ebx
  DirectUI::Element *KeyWithinChild; // rax
  DirectUI::Element *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // r14
  signed int v8; // edi
  const struct APPLETELEMENT *ItemPtr; // rax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(this[5]);
  if ( KeyWithinChild )
  {
    v4 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v4 )
    {
      v5 = StrToID(L"name");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      v7 = (__int64)Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          if ( *this )
            v8 = *(_DWORD *)*this;
          else
            v8 = 0;
          while ( (int)v2 < v8 )
          {
            ItemPtr = (const struct APPLETELEMENT *)DSA_GetItemPtr(*this, v2);
            if ( !(unsigned int)CControlPanelTypeAhead::s_DSA_FindAppletElement(0LL, ItemPtr, v7) )
            {
              if ( v2 != -1 )
                return v2;
              return 0;
            }
            ++v2;
          }
          return 0;
        }
      }
    }
  }
  return v2;
}
