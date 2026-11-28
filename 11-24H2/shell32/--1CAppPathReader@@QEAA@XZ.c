/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x1801A082C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180029818 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803E6EC4 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803E7550 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x1805E75F5 (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x1805F0B62 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x1805F0B86 (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
