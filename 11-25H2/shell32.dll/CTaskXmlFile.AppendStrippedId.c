/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, const unsigned __int16 *a2)
{
  int appended; // ebx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF

  pv = 0LL;
  appended = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (char **)&pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(this + 68, pv);
    if ( appended < 0 )
    {
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)appended;
}
