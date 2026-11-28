/*
 * XREFs of ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E6C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008B5C8 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1801670D0 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803E6EC4 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803E7550 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x1803E796C (-_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExeDropTarget::Drop(
        CExeDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int x; // ebx
  unsigned int v8; // edi
  HMENU v9; // r15
  int v10; // ebx
  int AppDropTarget; // eax
  IUnknown *v12; // rcx
  __int64 v13; // r8
  CExeDropTarget *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v20; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+70h] [rbp-90h] BYREF

  x = a4.x;
  ppvOut = (void *)a4;
  v8 = 0;
  v17 = 0;
  if ( (*((_BYTE *)this + 40) & 1) == 0 )
  {
    v9 = SHLoadPopupMenu(g_hinst, 0xD0u);
    if ( v9 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this + 3), &phwnd);
      v10 = SHTrackPopupMenu(v9, 258LL, x, HIDWORD(ppvOut), 0, phwnd, 0LL);
      DestroyMenu(v9);
      if ( v10 != 1 )
        *a5 = 0;
    }
  }
  if ( *a5 )
  {
    v20 = 0LL;
    AppDropTarget = GetAppDropTarget((const unsigned __int16 *)this + 22, &v20);
    v12 = (IUnknown *)*((_QWORD *)this + 3);
    if ( AppDropTarget )
    {
      if ( (int)SHSimulateDropOnClsid(&v20, 2LL, *((_QWORD *)this + 3), a2) >= 0 )
        v8 = 1;
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v12,
             (const GUID *const)&SID_ContextMenuForDropInvoke,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        phwnd = 0LL;
        memset_0(&v21.ftCreationTime, 0, 0x24CuLL);
        v21.dwFileAttributes = 0;
        if ( (int)SHSimpleIDListFromFindDataAndFlags(
                    (struct IBindCtx *)((char *)this + 44),
                    &v21,
                    v13,
                    (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          SHGetUIObjectFromFullPIDL(
            (const ITEMIDLIST *)phwnd,
            0LL,
            (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
            &ppvOut);
          ILFree((LPITEMIDLIST)phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( CExeDropTarget::_GetParameters(this, a2, (unsigned __int16 **)&phwnd, (unsigned __int16 *)&v21, v16, &v17) )
          CExeDropTarget::_InvokeContextMenu(
            v14,
            (struct IContextMenu *)ppvOut,
            (const unsigned __int16 *)phwnd,
            (const unsigned __int16 *)&v21);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&phwnd);
        v8 = v17;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    *a5 = v8;
  }
  SafeRelease<IViewSettings>((__int64 *)this + 71);
  return 0LL;
}
