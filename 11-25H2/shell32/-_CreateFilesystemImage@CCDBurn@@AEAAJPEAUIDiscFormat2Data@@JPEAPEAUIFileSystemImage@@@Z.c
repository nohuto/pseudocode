/*
 * XREFs of ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180251F54
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180250D30 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18024FE60 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1802548D0 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x180256E30 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18025959C (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1802595E8 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18025966C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_CreateFilesystemImage(
        IPropertyBag **this,
        struct IDiscFormat2Data *a2,
        __int64 a3,
        struct IFileSystemImage **a4)
{
  unsigned int v7; // edx
  HRESULT Instance; // edi
  BSTR v9; // rax
  OLECHAR *v10; // rbx
  BSTR v11; // rax
  OLECHAR *v12; // rbx
  struct IFileSystemImage *v13; // rax
  SAFEARRAY *psa; // [rsp+30h] [rbp-D0h] BYREF
  struct IFileSystemImage *ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[24]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  CCDBurn::_SetStatus((CCDBurn *)this, 0x3119u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)this, 0);
  CCDBurn::_SetProgress((CCDBurn *)this, 0xAu);
  ppv = 0LL;
  v18 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftFileSystemImage,
               0LL,
               0x17u,
               &GUID_2c941fe1_975b_59be_a960_9a2a262853a5,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = CCDBurn::_GetCurrentStashFolder(psz, v7, 1);
    if ( Instance >= 0 )
    {
      v9 = SysAllocString(psz);
      v10 = v9;
      *(_QWORD *)v17 = v9;
      Instance = v9
               ? ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR))ppv->lpVtbl->put_WorkingDirectory)(ppv, v9)
               : -2147024882;
      SysFreeString(v10);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int64 *))a2->lpVtbl->get_Recorder)(a2, &v18);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, __int64))ppv->lpVtbl->ChooseImageDefaults)(
                       ppv,
                       v18);
          if ( Instance >= 0 )
          {
            LODWORD(psa) = 0;
            v17[0] = 0;
            Instance = CCDBurn::_IsMediaBlankFromIMAPI(a2, (int *)&psa, v17);
            if ( Instance >= 0 )
            {
              if ( !(_DWORD)psa && !v17[0] )
              {
                psa = 0LL;
                Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, SAFEARRAY **))a2->lpVtbl->get_MultisessionInterfaces)(
                             a2,
                             &psa);
                if ( Instance < 0 )
                  goto LABEL_24;
                Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, SAFEARRAY *))ppv->lpVtbl->put_MultisessionInterfaces)(
                             ppv,
                             psa);
                if ( Instance >= 0 )
                {
                  v17[0] = 0;
                  Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, int *))ppv->lpVtbl->ImportFileSystem)(
                               ppv,
                               v17);
                }
                SafeArrayDestroy(psa);
              }
              if ( Instance >= 0 )
              {
                value[0] = 0;
                Instance = PSPropertyBag_ReadStr(this[86], L"Disc Label", value, 17);
                if ( Instance >= 0 )
                {
                  v11 = SysAllocString(value);
                  v12 = v11;
                  *(_QWORD *)v17 = v11;
                  if ( v11 )
                    Instance = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR))ppv->lpVtbl->put_VolumeName)(
                                 ppv,
                                 v11);
                  else
                    Instance = -2147024882;
                  SysFreeString(v12);
                  if ( Instance >= 0 )
                  {
                    ((void (__fastcall *)(struct IFileSystemImage *, _QWORD))ppv->lpVtbl->put_StageFiles)(ppv, 0LL);
                    Instance = CCDBurn::_AddStagedFilesToJolietImage((CCDBurn *)this, ppv);
                    if ( Instance >= 0 )
                    {
                      v13 = ppv;
                      ppv = 0LL;
                      *a4 = v13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
