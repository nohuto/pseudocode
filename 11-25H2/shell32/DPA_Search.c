/*
 * XREFs of DPA_Search @ 0x1800D587C
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800A4F34 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5760 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180189318 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F74A0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803F7CE0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803F7DA0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x18040370C (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1804042F8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180430E90 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1804346E4 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049F834 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800D59B0 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  int v7; // ebx
  __int64 v10; // rdi
  __int64 v11; // rsi
  void *v13; // rdx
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
        return v18;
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
        return -1;
      v13 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v10);
      if ( !(pfnCompare == DPAPidlCompare
           ? DPAPidlCompare(pFind, v13, lParam)
           : ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v13, lParam)) )
        break;
      ++v7;
      ++v10;
    }
    return v7;
  }
}
