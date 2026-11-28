/*
 * XREFs of ??0CISFBand@@IEAA@XZ @ 0x180557EA8
 * Callers:
 *     CISFBand_CreateInstance @ 0x18055BEA0 (CISFBand_CreateInstance.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x18055BFB0 (--0CQuickLinks@@QEAA@XZ.c)
 * Callees:
 *     ??0CToolBand@@IEAA@XZ @ 0x18019DBE8 (--0CToolBand@@IEAA@XZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CSFToolbar@@IEAA@XZ @ 0x180570F54 (--0CSFToolbar@@IEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::CISFBand(CISFBand *this)
{
  unsigned int v2; // ecx
  CISFBand *result; // rax

  memset_0(this, 0, 0x68uLL);
  CToolBand::CToolBand(this);
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *(_QWORD *)this = &CToolbarBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CToolbarBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolbarBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolbarBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolbarBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CToolbarBand::`vftable';
  CSFToolbar::CSFToolbar((CISFBand *)((char *)this + 104));
  *((_DWORD *)this + 22) |= 1u;
  *((_DWORD *)this + 135) = -1;
  *((_DWORD *)this + 118) |= 0x10000u;
  *((_QWORD *)this + 2) = &CISFBand::`vftable'{for `IDeskBand2'};
  *(_QWORD *)this = &CISFBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CISFBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CISFBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CISFBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CISFBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CISFBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CISFBand::`vftable'{for `CToolbarBand'};
  *((_QWORD *)this + 13) = &CISFBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 14) = &CISFBand::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 15) = &CISFBand::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 16) = &CISFBand::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 33) = &CISFBand::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 34) = &CISFBand::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 35) = &CISFBand::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 36) = &CISFBand::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 60) = &CISFBand::`vftable'{for `IDeskBandInfo'};
  *((_QWORD *)this + 61) = &CISFBand::`vftable'{for `IFolderBandPriv'};
  v2 = *((_DWORD *)this + 128) & 0xFFFFF7FF | (SHRegGetBoolValueFromHKCUHKLM(
                                                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                                                 L"CascadeFolderBands",
                                                 0)
                                             ? 0x800
                                             : 0);
  result = this;
  *((_QWORD *)this + 68) = 0LL;
  *((_DWORD *)this + 128) = v2;
  return result;
}
