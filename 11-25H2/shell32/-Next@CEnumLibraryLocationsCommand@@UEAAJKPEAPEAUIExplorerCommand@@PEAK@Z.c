/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18052F520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x18052E140 (--0CLibraryBaseRibbonCommand@@IEAA@XZ.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x18052FA70 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v5; // r15
  unsigned int v8; // esi
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  CLibraryBaseRibbonCommand *v12; // rax
  CLibraryBaseRibbonCommand *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r10
  char v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdi
  unsigned int v21; // [rsp+38h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
  {
LABEL_23:
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    v21 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           &v21);
    if ( v9 < 0 || (v10 = v21, *((_DWORD *)this + 2) >= v21) )
    {
      v9 = 1;
    }
    else
    {
      while ( a2 != v8 )
      {
        v11 = *((unsigned int *)this + 2);
        if ( (unsigned int)v11 >= v10 )
          break;
        v22 = 0LL;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 4) + 32LL))(
               *((_QWORD *)this + 4),
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v22);
        if ( v9 >= 0 )
        {
          v12 = (CLibraryBaseRibbonCommand *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v13 = v12;
          if ( v12 )
          {
            CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(v12);
            *(_QWORD *)v14 = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
            *(_QWORD *)(v14 + 16) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
            *(_QWORD *)(v14 + 32) = v15;
            *(_BYTE *)(v14 + 40) = v16;
            *(_QWORD *)(v14 + 48) = v17;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
            (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v13 + 6) + 8LL))(*((_QWORD **)v13 + 6));
          }
          else
          {
            v13 = 0LL;
          }
          if ( v13 )
          {
            v9 = (**(__int64 (__fastcall ***)(CLibraryBaseRibbonCommand *, GUID *, __int64))v13)(
                   v13,
                   &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                   (__int64)&v5[v8]);
            (*(void (__fastcall **)(CLibraryBaseRibbonCommand *))(*(_QWORD *)v13 + 16LL))(v13);
            v18 = v8 + 1;
            if ( v9 < 0 )
              v18 = v8;
            v8 = v18;
          }
          else
          {
            v9 = -2147024882;
          }
        }
        ++*((_DWORD *)this + 2);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
        if ( v9 < 0 )
        {
          if ( v8 )
          {
            v19 = v8;
            do
            {
              ((void (__fastcall *)(struct IExplorerCommand *))(*v5)->lpVtbl->Release)(*v5);
              *v5++ = 0LL;
              --v19;
            }
            while ( v19 );
          }
          goto LABEL_23;
        }
        v10 = v21;
      }
    }
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
