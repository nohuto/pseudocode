/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3
 *     _GetAppDropTarget_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
  {
    RegCloseKey(v3);
  }
  CoTaskMemFree(*((LPVOID *)this + 4));
}
