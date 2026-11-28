/*
 * XREFs of ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180146DC0
 * Callers:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002E180 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801E4230 (-get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180219520 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180146EA4 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CWVTASKITEM::get_Name(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int SelectionStateFromItemArray; // ecx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  unsigned int v10; // r8d

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a3);
  if ( SelectionStateFromItemArray == 2 )
  {
    if ( *((_DWORD *)a2 + 4) )
      goto LABEL_3;
LABEL_14:
    *a4 = 0LL;
    return -2147467263;
  }
  if ( SelectionStateFromItemArray == 3 )
  {
    if ( *((_DWORD *)a2 + 5) )
      goto LABEL_7;
    goto LABEL_14;
  }
LABEL_3:
  if ( SelectionStateFromItemArray == 4 )
  {
    v7 = *((_DWORD *)a2 + 6) == 0;
    goto LABEL_9;
  }
LABEL_7:
  if ( SelectionStateFromItemArray != 5 )
    goto LABEL_10;
  v7 = *((_DWORD *)a2 + 7) == 0;
LABEL_9:
  if ( v7 )
    goto LABEL_14;
LABEL_10:
  v8 = (unsigned int)(SelectionStateFromItemArray - 2);
  if ( (_DWORD)v8 )
  {
    v8 = (unsigned int)(v8 - 1);
    if ( (_DWORD)v8 )
    {
      v8 = (unsigned int)(v8 - 1);
      if ( (_DWORD)v8 )
      {
        if ( (_DWORD)v8 != 1 )
          goto LABEL_14;
        v10 = *((_DWORD *)a2 + 7);
      }
      else
      {
        v10 = *((_DWORD *)a2 + 6);
      }
    }
    else
    {
      v10 = *((_DWORD *)a2 + 5);
    }
  }
  else
  {
    v10 = *((_DWORD *)a2 + 4);
  }
  return CWVTASKITEM::_get_String((CWVTASKITEM *)v8, a2, v10, a4, 0x104u, 0, SIID_DOCNOASSOC);
}
