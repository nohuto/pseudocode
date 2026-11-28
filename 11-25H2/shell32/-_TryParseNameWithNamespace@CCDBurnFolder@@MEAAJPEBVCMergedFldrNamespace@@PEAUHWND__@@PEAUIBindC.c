/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D6050
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5EF4 (-_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBi.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800D6230 (BindCtx_AddObjectParam_1.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x1800D64D8 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D65B0 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        const struct CMergedFldrNamespace *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v10; // rax
  const unsigned __int16 *v11; // rdx
  CCDBurnFolder *v12; // rcx
  int v13; // ebx
  __int64 *v15; // rcx
  __int64 v16; // rax
  void (*Release)(void); // rax
  LPBC ppbc; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+48h] [rbp-18h] BYREF

  *a6 = 0LL;
  v10 = *((_QWORD *)a2 + 1) - *(_QWORD *)&CLSID_CDBurn.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)a2 + 2) - *(_QWORD *)CLSID_CDBurn.Data4;
  if ( !v10 )
  {
    *a6 = 0LL;
    ppbc = a4;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a4->lpVtbl->AddRef)(a4);
    }
    else
    {
      v13 = CreateBindCtx(0, &ppbc);
      if ( v13 < 0 )
      {
LABEL_8:
        if ( v13 < 0 )
          return (unsigned int)v13;
        v15 = *(__int64 **)a2;
        *a6 = 0LL;
        v16 = *v15;
        v19 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64 *, HWND, LPBC, unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(v16 + 24))(
                v15,
                a3,
                ppbc,
                a5,
                0LL,
                &v19,
                0LL);
        if ( v13 < 0 )
        {
          if ( v13 == -2147023728 )
            v13 = -2147024894;
        }
        else
        {
          *a6 = v19;
        }
        if ( a4 )
          ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a4->lpVtbl->RevokeObjectParam)(
            a4,
            L"Don't Force Create");
        Release = (void (*)(void))ppbc->lpVtbl->Release;
LABEL_15:
        Release();
        return (unsigned int)v13;
      }
    }
    v13 = BindCtx_AddObjectParam_1(ppbc);
    if ( v13 < 0 )
    {
      SafeRelease<IViewSettings>((__int64 *)&ppbc);
      return (unsigned int)v13;
    }
    goto LABEL_8;
  }
  ppbc = 0LL;
  if ( (unsigned int)CCDBurnFolder::_RevokeSimpleParseBindCtx(this, a4, (struct IFileSystemBindData **)&ppbc) )
  {
    v13 = CCDBurnFolder::_ParseNameWithRestriction(v12, v11, (__int64 **)a2, a3, a4, a5, a6);
    ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPBC))a4->lpVtbl->RegisterObjectParam)(
      a4,
      L"File System Bind Data",
      ppbc);
    Release = (void (*)(void))ppbc->lpVtbl->Release;
    goto LABEL_15;
  }
  return (unsigned int)CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, a5, a6);
}
