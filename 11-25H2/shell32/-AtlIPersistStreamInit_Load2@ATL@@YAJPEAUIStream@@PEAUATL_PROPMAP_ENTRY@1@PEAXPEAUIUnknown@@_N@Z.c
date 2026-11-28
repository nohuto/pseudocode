/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E1E6C
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E1E6C (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804E4E10 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800B0130 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1803480A0 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E1E6C (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804E563C (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804E5C84 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  int inited; // ebx
  __int64 result; // rax
  __int64 v11; // r15
  unsigned __int16 *i; // rdi
  _QWORD *v13; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rax
  SAFEARRAY **v15; // rsi
  __int64 v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  struct tagVARIANT Src; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-20h] BYREF
  struct IDispatch *v34; // [rsp+50h] [rbp-18h] BYREF

  if ( a1 && a2 && a3 && a4 )
  {
    inited = 0;
    if ( a5 )
    {
      v33 = 0;
      result = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, _QWORD))a1->lpVtbl->Read)(
                 a1,
                 &v33,
                 4LL,
                 0LL);
      inited = result;
      if ( (int)result < 0 )
        return result;
      if ( v33 > 0x301 )
        return 2147500037LL;
    }
    v34 = 0LL;
    v11 = 0LL;
    for ( i = (unsigned __int16 *)((char *)a2 + 44); ; i += 24 )
    {
      if ( !*(_QWORD *)(i - 14) )
      {
LABEL_66:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
        return (unsigned int)inited;
      }
      v13 = *(_QWORD **)(i - 10);
      if ( !v13 || !_(v13, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
        break;
      v14 = (struct ATL::ATL_PROPMAP_ENTRY *)(*(__int64 (**)(void))(i - 14))();
      if ( !v14 )
      {
        inited = -2147467259;
        goto LABEL_66;
      }
      inited = ATL::AtlIPersistStreamInit_Load2(a1, v14, &a3[*(_QWORD *)(i - 6)], a4, 0);
      if ( inited < 0 )
        goto LABEL_66;
LABEL_62:
      ;
    }
    if ( !*(_QWORD *)(i - 22) )
      goto LABEL_62;
    memset(&Src, 0, sizeof(Src));
    Src.vt = 0;
    v15 = (SAFEARRAY **)&a3[*(_QWORD *)(i - 6)];
    v16 = *((unsigned int *)i - 1);
    if ( !(_DWORD)v16 )
      goto LABEL_49;
    v17 = *i;
    if ( v17 > 0x48 )
    {
      if ( v17 != 4095 )
      {
        if ( v17 != 8209 || !*v15 )
          goto LABEL_49;
        SafeArrayDestroy(*v15);
        goto LABEL_48;
      }
    }
    else
    {
      if ( v17 == 72 )
        goto LABEL_40;
      if ( v17 > 0xD )
      {
        v25 = v17 - 16;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                v29 = v28 - 1;
                if ( v29 )
                {
                  v30 = v29 - 1;
                  if ( v30 )
                  {
                    if ( v30 - 1 > 1 )
                      goto LABEL_49;
                  }
                }
              }
            }
          }
        }
        goto LABEL_40;
      }
      if ( v17 == 13 )
      {
LABEL_31:
        if ( *v15 )
        {
          (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&(*v15)->cDims + 16LL))(*v15);
LABEL_48:
          *v15 = 0LL;
          goto LABEL_49;
        }
        goto LABEL_49;
      }
      v18 = v17 - 2;
      if ( !v18 )
        goto LABEL_40;
      v19 = v18 - 1;
      if ( !v19 )
        goto LABEL_40;
      v20 = v19 - 2;
      if ( !v20 )
        goto LABEL_40;
      v21 = v20 - 1;
      if ( !v21 )
        goto LABEL_40;
      v22 = v21 - 1;
      if ( !v22 )
        goto LABEL_40;
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 2 )
            goto LABEL_49;
LABEL_40:
          inited = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _QWORD))a1->lpVtbl->Read)(
                     a1,
                     &a3[*(_QWORD *)(i - 6)],
                     v16,
                     0LL);
          if ( inited < 0 )
            goto LABEL_65;
LABEL_61:
          ATL::CComVariant::Clear(&Src);
          goto LABEL_62;
        }
        goto LABEL_31;
      }
    }
    if ( *v15 )
    {
      SysFreeString(&(*v15)->cDims);
      goto LABEL_48;
    }
LABEL_49:
    inited = ATL::CComVariant::ReadFromStream(&Src, a1, *i);
    if ( inited < 0 )
      goto LABEL_65;
    if ( *i == 13 && ((Src.vt - 9) & 0xFFFB) == 0 )
    {
      if ( Src.llVal )
      {
        v31 = *(_QWORD *)(i - 10);
        if ( v31 )
        {
          (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))Src.llVal)(Src.llVal, v31, v15);
          ATL::CComVariant::Clear(&Src);
          goto LABEL_62;
        }
      }
    }
    if ( *((_DWORD *)i - 1) )
    {
      memcpy_0(v15, &Src.decVal.8, *((unsigned int *)i - 1));
      Src.vt = 0;
      Src.bVal = 0;
    }
    else
    {
      if ( *(_QWORD *)(i - 10) != v11 )
      {
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v34);
        if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
               a4,
               *(_QWORD *)(i - 10),
               &v34) < 0 )
          goto LABEL_64;
        v11 = *(_QWORD *)(i - 10);
      }
      if ( (int)ATL::CComDispatchDriver::PutProperty(v34, *((_DWORD *)i - 9), &Src) < 0 )
      {
LABEL_64:
        inited = -2147467259;
LABEL_65:
        ATL::CComVariant::Clear(&Src);
        goto LABEL_66;
      }
    }
    goto LABEL_61;
  }
  return 2147942487LL;
}
