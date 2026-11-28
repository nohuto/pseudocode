/*
 * XREFs of ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18004B750
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180187114 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18004B954 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18015C214 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int16 v16; // ax
  int v17; // [rsp+20h] [rbp-60h]
  struct ISecurityZoneChecker **v18; // [rsp+28h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-48h]
  _QWORD v21[7]; // [rsp+40h] [rbp-40h] BYREF

  v6 = 1;
  v7 = 0LL;
  v20 = 0LL;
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
      v20 = v7;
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
        v21[0] = &FOLDERID_StartMenu;
        v21[1] = &FOLDERID_CommonStartMenu;
        v21[2] = &FOLDERID_Programs;
        v21[3] = &FOLDERID_CommonPrograms;
        v21[4] = &FOLDERID_Startup;
        v21[5] = &FOLDERID_CommonStartup;
        v21[6] = &FOLDERID_ApplicationShortcuts;
        IsEqualOrSubFolderOfKnownFolders = PathIsEqualOrSubFolderOfKnownFolders(v7, 0LL, v21, 7LL);
        v11 = IsEqualOrSubFolderOfKnownFolders == 0;
        if ( !IsEqualOrSubFolderOfKnownFolders )
        {
LABEL_18:
          if ( a3 )
          {
            if ( (unsigned int)CheckSecurityZoneUrl(v7, DWORD, 0x210Eu, 0LL, v10, v18) )
            {
              v11 = 0;
            }
            else
            {
              v11 = 1;
              LODWORD(pv) = 0;
              v16 = GetUntrustedDragDropClipboardFormat();
              DataObj_SetBlobWithIndex(a2, v16, &pv, 4u, v17);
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
