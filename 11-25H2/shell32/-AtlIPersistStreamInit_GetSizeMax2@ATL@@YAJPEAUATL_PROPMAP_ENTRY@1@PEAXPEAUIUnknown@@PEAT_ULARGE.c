/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E1BFC
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E1BFC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E3B30 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800B0130 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1803480A0 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E1BFC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804E3A9C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E3B90 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  _QWORD *v8; // r12
  int SizeMax2; // ebx
  char *i; // rdi
  _QWORD *v11; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rax
  __int64 v13; // rdx
  union _ULARGE_INTEGER v14; // rax
  union _ULARGE_INTEGER v16; // [rsp+30h] [rbp-48h] BYREF
  VARIANTARG pvarSrc; // [rsp+38h] [rbp-40h] BYREF
  struct IDispatch *v18; // [rsp+50h] [rbp-28h] BYREF
  union _ULARGE_INTEGER v19; // [rsp+58h] [rbp-20h] BYREF

  if ( a1 && a2 && a3 && a4 )
  {
    a4->QuadPart = 4LL * a5;
    v18 = 0LL;
    v8 = 0LL;
    SizeMax2 = 0;
    for ( i = (char *)a1 + 32; ; i += 48 )
    {
      if ( !*((_QWORD *)i - 2) )
      {
LABEL_45:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
        return (unsigned int)SizeMax2;
      }
      v11 = (_QWORD *)*((_QWORD *)i - 1);
      if ( !v11 || !_(v11, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
        break;
      v12 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (**)(void))i - 2))();
      if ( !v12 )
      {
        SizeMax2 = -2147467259;
        goto LABEL_45;
      }
      v19.QuadPart = 0LL;
      SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v12, &a2[*(_QWORD *)i], a3, &v19, 0);
      if ( SizeMax2 < 0 )
        goto LABEL_45;
      a4->QuadPart += v19.QuadPart;
LABEL_42:
      ;
    }
    if ( !*((_QWORD *)i - 4) )
      goto LABEL_42;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    pvarSrc.vt = 0;
    if ( *((_DWORD *)i + 2) )
    {
      v13 = *(_QWORD *)i;
      pvarSrc.vt = *((_WORD *)i + 6);
      if ( pvarSrc.vt > 0x48u )
      {
LABEL_24:
        pvarSrc.llVal = *(_QWORD *)&a2[v13];
        v16.QuadPart = 0LL;
        SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v16);
        if ( SizeMax2 < 0 )
          goto LABEL_44;
        a4->QuadPart += v16.QuadPart;
        memset(&pvarSrc, 0, sizeof(pvarSrc));
        goto LABEL_41;
      }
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
            goto LABEL_24;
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
          goto LABEL_24;
        }
      }
      v14.QuadPart = *((unsigned int *)i + 2);
    }
    else
    {
      if ( v11 != v8 )
      {
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v18);
        if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
               a3,
               *((_QWORD *)i - 1),
               &v18) < 0 )
          goto LABEL_46;
        v8 = (_QWORD *)*((_QWORD *)i - 1);
      }
      if ( (int)ATL::CComDispatchDriver::GetProperty(v18, *((_DWORD *)i - 6), &pvarSrc) < 0 )
      {
LABEL_46:
        SizeMax2 = -2147467259;
LABEL_44:
        ATL::CComVariant::Clear(&pvarSrc);
        goto LABEL_45;
      }
      v16.QuadPart = 0LL;
      SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v16);
      if ( SizeMax2 < 0 )
        goto LABEL_44;
      v14 = v16;
    }
    a4->QuadPart += v14.QuadPart;
LABEL_41:
    ATL::CComVariant::Clear(&pvarSrc);
    goto LABEL_42;
  }
  return 2147500035LL;
}
