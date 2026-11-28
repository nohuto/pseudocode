/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18048D600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18008B330 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180406868 (BindCtx_CreateWithObjectParam_5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int v6; // edi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  HRESULT (__stdcall *MoveItem)(IFileOperation *, IShellItem *, IShellItem *, LPCWSTR, IFileOperationProgressSink *); // rbx
  LPWSTR FileNameW; // rax
  IBindCtx *pbc; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  PWSTR pszPath; // [rsp+48h] [rbp-38h] BYREF
  void *v20; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v22; // [rsp+70h] [rbp-10h] BYREF

  pv = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147647488LL,
         &pv);
  if ( v6 >= 0 )
  {
    LODWORD(cchPath) = 0;
    v22 = 0LL;
    v6 = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, &v20, v7);
    if ( v6 >= 0 )
    {
      pszPath = 0LL;
      v6 = _AllocString<CTCoAllocPolicy>(v9, v8, v22, (char **)&pszPath);
      if ( v6 >= 0 )
      {
        v10 = pszPath;
        v6 = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( v6 >= 0 )
        {
          if ( PathRemoveFileSpecW(v10) )
          {
            v6 = PathCchAddBackslash(v10, (unsigned int)cchPath);
            if ( v6 >= 0 )
            {
              pbc = 0LL;
              v6 = BindCtx_CreateWithObjectParam_5(v12, v11, &pbc);
              if ( v6 >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(v10, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
                  || (v6 = SHSimpleItemFromAttributes(v10, 0x10u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv),
                      v6 >= 0) )
                {
                  MoveItem = a3->lpVtbl->MoveItem;
                  FileNameW = PathFindFileNameW(v22);
                  v6 = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))MoveItem)(
                         a3,
                         a2,
                         ppv,
                         FileNameW,
                         0LL);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pbc);
            }
          }
          else
          {
            v6 = -2147467259;
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
    }
    CoTaskMemFree(pv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
  }
  return (unsigned int)v6;
}
