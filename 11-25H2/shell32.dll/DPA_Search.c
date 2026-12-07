/*
 * XREFs of DPA_Search
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     _DevicePathsFromContainerIDEx
 * Callees:
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  int v7; // ebx
  __int64 v10; // rdi
  __int64 v11; // rsi
  const ITEMIDLIST *v13; // rdx
  int v15; // edi
  int v16; // r14d
  int v17; // eax
  int v18; // ebp
  __int64 v19; // rbx
  __int64 v20; // rsi

  v7 = iStart;
  if ( (options & 1) != 0 )
  {
    v15 = -1;
    v16 = *(_DWORD *)hdpa - 1;
    v17 = 0;
    v18 = 0;
    LODWORD(v19) = 0;
    while ( v18 <= v16 )
    {
      v19 = (v16 + v18) / 2;
      v20 = v19;
      v17 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
              pFind,
              *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v19),
              lParam);
      if ( v17 >= 0 )
      {
        if ( v17 <= 0 )
        {
          if ( (int)v19 > 0 )
          {
            do
            {
              if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                     pFind,
                     *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v20 - 8),
                     lParam) )
              {
                break;
              }
              LODWORD(v19) = v19 - 1;
              --v20;
            }
            while ( v20 > 0 );
          }
          return v19;
        }
        v18 = v19 + 1;
      }
      else
      {
        v16 = v19 - 1;
      }
    }
    if ( (options & 6) != 0 )
    {
      v15 = v19;
      if ( v17 > 0 )
      {
        return v18;
      }
    }
    return v15;
  }
  else
  {
    v10 = iStart;
    v11 = *(int *)hdpa;
    while ( 1 )
    {
      if ( v10 >= v11 )
      {
        return -1;
      }
      v13 = *(const ITEMIDLIST **)(*((_QWORD *)hdpa + 1) + 8 * v10);
      if ( !((char *)pfnCompare == (char *)DPAPidlCompare
           ? DPAPidlCompare((const ITEMIDLIST *)pFind, v13, lParam)
           : ((unsigned int (__fastcall *)(void *, const ITEMIDLIST *, LPARAM))pfnCompare)(pFind, v13, lParam)) )
      {
        break;
      }
      ++v7;
      ++v10;
    }
    return v7;
  }
}
