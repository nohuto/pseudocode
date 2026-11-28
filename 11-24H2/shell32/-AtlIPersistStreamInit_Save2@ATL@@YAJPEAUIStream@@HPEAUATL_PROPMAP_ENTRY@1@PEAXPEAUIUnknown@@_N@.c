/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804D65E0
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804D65E0 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1804DA700 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800684EC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804D65E0 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804D7EBC (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804DB0A0 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804DB2DC (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  __int64 v10; // r9
  __int64 result; // rax
  _QWORD *v12; // r14
  int inited; // ebx
  char *i; // rdi
  _QWORD *v15; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v16; // rax
  __int64 v17; // r8
  LONGLONG *v18; // rdx
  VARIANTARG pvarSrc; // [rsp+30h] [rbp-38h] BYREF
  struct IDispatch *v20; // [rsp+48h] [rbp-20h] BYREF
  int v21; // [rsp+50h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( !a6
    || (v21 = 769,
        result = ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, &v21, 4LL),
        v10 = 0LL,
        (int)result >= 0) )
  {
    v20 = 0LL;
    v12 = 0LL;
    inited = 0;
    for ( i = (char *)a3 + 24; ; i += 48 )
    {
      if ( *((_QWORD *)i - 1) == v10 )
      {
LABEL_46:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
        return (unsigned int)inited;
      }
      v15 = *(_QWORD **)i;
      if ( !*(_QWORD *)i || !_(v15, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
        break;
      v16 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (**)(void))i - 1))();
      if ( !v16 )
      {
        inited = -2147467259;
        goto LABEL_46;
      }
      inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v16, &a4[*((_QWORD *)i + 1)], a5, 0);
      v10 = 0LL;
      if ( inited < 0 )
        goto LABEL_46;
LABEL_43:
      ;
    }
    if ( *((_QWORD *)i - 3) == v10 )
      goto LABEL_43;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    pvarSrc.vt = v10;
    v17 = *((unsigned int *)i + 4);
    if ( !(_DWORD)v17 )
    {
      if ( v15 != v12 )
      {
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v20);
        if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
               a5,
               *(_QWORD *)i,
               &v20) < 0 )
          goto LABEL_47;
        v12 = *(_QWORD **)i;
      }
      if ( (int)ATL::CComDispatchDriver::GetProperty(v20, *((_DWORD *)i - 4), &pvarSrc) < 0 )
      {
LABEL_47:
        inited = -2147467259;
LABEL_45:
        ATL::CComVariant::Clear(&pvarSrc);
        goto LABEL_46;
      }
      inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1, *((_WORD *)i + 10));
      if ( inited < 0 )
        goto LABEL_45;
      goto LABEL_42;
    }
    v18 = (LONGLONG *)&a4[*((_QWORD *)i + 1)];
    pvarSrc.vt = *((_WORD *)i + 10);
    if ( pvarSrc.vt > 0x48u )
      goto LABEL_26;
    if ( pvarSrc.vt != 72 )
    {
      if ( pvarSrc.vt > 0xDu )
      {
        if ( pvarSrc.vt != 16
          && pvarSrc.vt != 17
          && pvarSrc.vt != 18
          && pvarSrc.vt != 19
          && pvarSrc.vt != 20
          && pvarSrc.vt != 21
          && (unsigned int)pvarSrc.vt - 22 > 1 )
        {
          goto LABEL_26;
        }
      }
      else if ( pvarSrc.vt == 13
             || pvarSrc.vt != 2
             && pvarSrc.vt != 3
             && pvarSrc.vt != 5
             && pvarSrc.vt != 6
             && pvarSrc.vt != 7
             && pvarSrc.vt != 11 )
      {
LABEL_26:
        pvarSrc.llVal = *v18;
        inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1);
        if ( inited < 0 )
          goto LABEL_45;
        memset(&pvarSrc, 0, sizeof(pvarSrc));
LABEL_42:
        ATL::CComVariant::Clear(&pvarSrc);
        v10 = 0LL;
        goto LABEL_43;
      }
    }
    inited = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(
               a1,
               v18,
               v17,
               0LL);
    if ( inited < 0 )
      goto LABEL_45;
    goto LABEL_42;
  }
  return result;
}
