/*
 * XREFs of ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x180255370
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18024F2B4 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_CreateDirInJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct tagSTATSTG *a4,
        struct IFsiDirectoryItem **a5)
{
  int v8; // edi
  OLECHAR *v9; // rbx
  UINT v10; // eax
  OLECHAR *v11; // rbx
  UINT v12; // eax
  BSTR v13; // rax
  OLECHAR *v14; // rbx
  struct IFsiDirectoryItem *v15; // rax
  int v17; // [rsp+28h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-20h] BYREF
  struct IFsiDirectoryItem *v19; // [rsp+38h] [rbp-18h] BYREF
  void (__fastcall ***v20)(_QWORD, GUID *, struct IFsiDirectoryItem **); // [rsp+40h] [rbp-10h] BYREF

  *a5 = 0LL;
  bstrString = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
  if ( v8 >= 0 )
  {
    v9 = SysAllocString(L"\\");
    v10 = SysStringLen(v9);
    ATL::CComBSTR::Append(&bstrString, v9, v10);
    SysFreeString(v9);
    v11 = SysAllocString(a4->pwcsName);
    v12 = SysStringLen(v11);
    ATL::CComBSTR::Append(&bstrString, v11, v12);
    SysFreeString(v11);
    v17 = 0;
    v8 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, int *))a2->lpVtbl->Exists)(a2, bstrString, &v17);
    if ( v8 >= 0 )
    {
      if ( v17 == 2 )
      {
        v8 = -2147024844;
      }
      else
      {
        v13 = SysAllocString(a4->pwcsName);
        v14 = v13;
        if ( v13 )
        {
          if ( v17
            || (v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR))a3->lpVtbl->AddDirectory)(a3, v13),
                v8 >= 0) )
          {
            v20 = 0LL;
            v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, _QWORD))a3->lpVtbl->get_Item)(
                   a3,
                   v14,
                   &v20);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              if ( v20 && ((**v20)(v20, &GUID_2c941fdc_975b_59be_a960_9a2a262853a5, &v19), (v15 = v19) != 0LL) )
              {
                v19 = 0LL;
                *a5 = v15;
                v8 = 0;
              }
              else
              {
                v8 = -2147467262;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
          }
        }
        else
        {
          v8 = -2147024882;
        }
        SysFreeString(v14);
      }
    }
  }
  SysFreeString(bstrString);
  return (unsigned int)v8;
}
