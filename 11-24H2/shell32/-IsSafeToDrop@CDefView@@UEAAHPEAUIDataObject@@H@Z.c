/*
 * XREFs of ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18018E6A4 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18008DC64 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x180162A34 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsSafeToDrop(CDefView *this, struct IDataObject *a2, int a3)
{
  unsigned int v6; // esi
  unsigned __int16 *v7; // rbx
  char v8; // di
  void *v9; // rcx
  struct IUnknown *v10; // r15
  BOOL v11; // edi
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // r14d
  int IsEqualOrSubFolderOfKnownFolders; // eax
  __int16 v16; // ax
  struct ISecurityZoneChecker **v17; // [rsp+28h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-48h]
  _QWORD v20[7]; // [rsp+40h] [rbp-40h] BYREF

  v6 = 1;
  v7 = 0LL;
  v19 = 0LL;
  v8 = 0;
  pv = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 42) + 40LL))(
         *((_QWORD *)this + 42),
         2147844096LL,
         &pv) < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v9 = pv;
    if ( pv && *(_WORD *)pv )
    {
      v8 = 1;
      v7 = (unsigned __int16 *)pv;
      v9 = 0LL;
      pv = 0LL;
      v19 = v7;
    }
    if ( v9 )
      CoTaskMemFree(v9);
    if ( v8 )
    {
      v10 = (struct IUnknown *)*((_QWORD *)this + 20);
      v11 = 1;
      UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
      DWORD = DataObj_GetDWORD(a2, UntrustedDragDropClipboardFormat, 0);
      if ( DWORD )
      {
        if ( !v7 )
          goto LABEL_18;
        if ( !*v7 )
          goto LABEL_18;
        v20[0] = &FOLDERID_StartMenu;
        v20[1] = &FOLDERID_CommonStartMenu;
        v20[2] = &FOLDERID_Programs;
        v20[3] = &FOLDERID_CommonPrograms;
        v20[4] = &FOLDERID_Startup;
        v20[5] = &FOLDERID_CommonStartup;
        v20[6] = &FOLDERID_ApplicationShortcuts;
        IsEqualOrSubFolderOfKnownFolders = PathIsEqualOrSubFolderOfKnownFolders(v7, 0LL, v20, 7LL);
        v11 = IsEqualOrSubFolderOfKnownFolders == 0;
        if ( !IsEqualOrSubFolderOfKnownFolders )
        {
LABEL_18:
          if ( a3 )
          {
            if ( (unsigned int)CheckSecurityZoneUrl(v7, DWORD, 0x210Eu, 0LL, v10, v17) )
            {
              v11 = 0;
            }
            else
            {
              v11 = 1;
              LODWORD(pv) = 0;
              v16 = GetUntrustedDragDropClipboardFormat();
              DataObj_SetBlobWithIndex(a2, v16, &pv, 4u);
            }
          }
        }
      }
      v6 = v11;
    }
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v6;
}
