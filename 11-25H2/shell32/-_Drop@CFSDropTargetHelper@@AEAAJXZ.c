/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C
 * Callers:
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180211060 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1801393AC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180220928 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18046EB9C (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x1804700E4 (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804701F4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this, __int64 a2, unsigned int a3)
{
  int TargetName; // edi
  unsigned __int64 HIDACount; // r14
  const ITEMIDLIST **v6; // rsi
  void *v7; // rcx
  BOOL v8; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  int v11; // r12d
  __int64 v12; // rcx
  struct IFolderView2 *v13; // rcx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+52h] [rbp-AEh]
  __int16 v21; // [rsp+56h] [rbp-AAh]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  __int64 v25; // [rsp+68h] [rbp-98h]
  STGMEDIUM v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v28[264]; // [rsp+90h] [rbp-70h] BYREF

  TargetName = _GetTargetName(
                 *(const struct _ITEMIDLIST_ABSOLUTE **)this,
                 *((struct IShellFolder **)this + 10),
                 a3,
                 v28,
                 v16);
  if ( TargetName < 0 )
    goto LABEL_29;
  STORAGE_SHCreateDirectory(0LL, v28);
  if ( *((_DWORD *)this + 4) == 1 || *((_DWORD *)this + 4) == 2 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      CFSDropTargetHelper::_MoveCopyHIDA(this);
    }
    else
    {
      memset(&v26, 0, sizeof(v26));
      v19 = 15;
      v20 = 0;
      v21 = 0;
      v22 = 0LL;
      v23 = 1;
      v24 = -1;
      v25 = 1LL;
      TargetName = (*(__int64 (__fastcall **)(_QWORD, __int16 *, STGMEDIUM *))(**((_QWORD **)this + 8) + 24LL))(
                     *((_QWORD *)this + 8),
                     &v19,
                     &v26);
      if ( TargetName < 0 )
        goto LABEL_29;
      CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v26.hBitmap);
      ReleaseStgMedium(&v26);
    }
    goto LABEL_27;
  }
  if ( *((_DWORD *)this + 4) != 3 )
    goto LABEL_27;
  LODWORD(HIDACount) = 0;
  v6 = 0LL;
  v18 = 0LL;
  if ( *((_DWORD *)this + 5) )
  {
    HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
    v17 = 0LL;
    if ( (int)ULongLongMult(HIDACount, 8uLL, &v17) >= 0 )
    {
      CTCoAllocPolicy::Alloc(v7, 1, v17, &v18);
      v6 = (const ITEMIDLIST **)v18;
    }
  }
  v8 = 0;
  v27 = 0LL;
  if ( *((_DWORD *)this + 11) && (*((_BYTE *)this + 48) & 4) == 0 )
  {
    v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
    v10 = *v9;
    v27 = 0LL;
    v8 = (*v10)(v9, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v27) < 0;
  }
  v11 = v8 | 8;
  if ( !(unsigned int)PathIsEqualOrSubFolderOfKnownFolders(v28, 0LL, off_1806588F0, 6LL) )
    v11 = v8;
  v12 = *((_QWORD *)this + 9);
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
  TargetName = SHCreateLinksEx(*((_QWORD *)this + 1), 0LL, v28, *((_QWORD *)this + 8), v11, v6, HIDACount);
  if ( v6 )
  {
    v13 = (struct IFolderView2 *)*((_QWORD *)this + 9);
    if ( v13 )
      PositionItemsFull(
        v13,
        v6,
        HIDACount,
        *((struct IDataObject **)this + 8),
        (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)));
    FreeIDListArrayChild((LPVOID *)v6, HIDACount);
  }
  v14 = *((_QWORD *)this + 9);
  if ( v14 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 312LL))(v14, 1LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
  if ( TargetName >= 0 )
  {
LABEL_27:
    if ( *((_DWORD *)this + 13) )
    {
      LODWORD(v27) = *((_DWORD *)this + 13);
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 8), word_18075D730, &v27, 4u);
      LODWORD(v27) = *((_DWORD *)this + 13);
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 8), word_18075D71E, &v27, 4u);
    }
  }
LABEL_29:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)TargetName;
}
