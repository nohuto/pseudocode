/*
 * XREFs of ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1805378D0
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805373F0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x180537EF0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RenderIcon(SHSTOCKICONID siid, LPCWSTR pszPath, HDC a3, struct tagSIZE a4)
{
  LONG cx; // ebx
  int iSysImageIndex; // esi
  HRESULT v9; // edi
  DWORD_PTR v10; // rax
  void *ppvObj; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v13; // [rsp+38h] [rbp-C8h]
  _DWORD v14[6]; // [rsp+40h] [rbp-C0h] BYREF
  HDC v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  LONG v17; // [rsp+68h] [rbp-98h]
  LONG cy; // [rsp+6Ch] [rbp-94h]
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  int v21; // [rsp+80h] [rbp-80h]
  SHSTOCKICONINFO psii; // [rsp+A0h] [rbp-60h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF

  cx = a4.cx;
  v13 = a4;
  memset_0(&psfi, 0, sizeof(psfi));
  iSysImageIndex = -1;
  if ( siid )
  {
    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v9 = SHGetStockIconInfo(siid, 0x4000u, &psii);
    if ( v9 < 0 )
      return (unsigned int)v9;
    iSysImageIndex = psii.iSysImageIndex;
    goto LABEL_8;
  }
  if ( !*pszPath )
    return 0;
  v10 = SHGetFileInfoW(pszPath, 0, &psfi, 0x2B8u, 0x4000u);
  if ( v10 )
    iSysImageIndex = psfi.iIcon & 0xFFFFFF;
  v9 = v10 == 0 ? 0x80004005 : 0;
  if ( v10 )
  {
LABEL_8:
    if ( iSysImageIndex != -1 )
    {
      ppvObj = 0LL;
      v9 = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v9 >= 0 )
      {
        memset_0(v14, 0, 0x58uLL);
        cy = v13.cy;
        v19 = -16777216;
        v20 = -16777216;
        v14[0] = 88;
        v14[4] = iSysImageIndex;
        v15 = a3;
        v16 = 0LL;
        v17 = cx;
        v21 = 1;
        v9 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, v14);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvObj);
    }
  }
  return (unsigned int)v9;
}
