/*
 * XREFs of ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802AF030
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802AC17C (-_GetSelectionState@CUICommandObject@@AEAA-AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1802AC1FC (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AC540 (-_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommandObject::get_Name(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  CUICommandObject *v3; // rdi
  __int64 result; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  const unsigned __int16 *v12; // rax
  CUICommandObject *v13; // rcx

  *a3 = 0LL;
  v3 = (CUICommandObject *)((char *)this - 16);
  result = CUICommandObject::_GetTitleResIDs((CUICommandObject *)((char *)this - 16), a2);
  if ( (int)result >= 0 )
  {
    v8 = CUICommandObject::_GetSelectionState(v3, a2) - 2;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
            return 2147500033LL;
          v11 = *((_DWORD *)this + 8);
        }
        else
        {
          v11 = *((_DWORD *)this + 7);
        }
      }
      else
      {
        v11 = *((_DWORD *)this + 6);
      }
    }
    else
    {
      v11 = *((_DWORD *)this + 5);
    }
    if ( v11 )
    {
      v12 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CUICommandObject *, _QWORD))(*(_QWORD *)v3 + 48LL))(
                                        v3,
                                        0LL);
      return CUICommandObject::_GetString(v13, v12, v11, a3, 0x104u, 0, SIID_DOCNOASSOC);
    }
    return 2147500033LL;
  }
  return result;
}
