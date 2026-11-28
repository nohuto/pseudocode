/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18053C678
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18053C0A8 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QEAA@XZ @ 0x18053BA80 (--1-$CAutoArrayMemPtr@VCComVariant@ATL@@@@QEAA@XZ.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x18053BFF8 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x18053C1F0 (-_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        struct IObjectCollection *a5)
{
  int ColumnAccessor; // ebx
  __int64 v7; // r8
  const unsigned __int16 **v8; // r9
  unsigned __int64 v9; // r14
  struct IObjectCollection *v10; // r15
  char *v11; // rax
  char *v12; // rdi
  const struct _GUID *v13; // rdx
  void *v14; // rcx
  void (*v16)(void *); // [rsp+20h] [rbp-40h]
  unsigned __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  char *v19[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IAccessor *v20; // [rsp+A0h] [rbp+40h] BYREF
  void *v21; // [rsp+A8h] [rbp+48h] BYREF
  void *lpMem; // [rsp+B8h] [rbp+58h] BYREF

  lpMem = 0LL;
  v18 = 0LL;
  ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, _QWORD, unsigned __int64 *, void **))a2->lpVtbl->GetNextRows)(
                     a2,
                     0LL,
                     0LL,
                     *((unsigned int *)this + 32),
                     &v18,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v20 = 0LL;
    ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, GUID *, struct IAccessor **))a2->lpVtbl->QueryInterface)(
                       a2,
                       &GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v20);
    if ( ColumnAccessor >= 0 )
    {
      v17 = 0LL;
      ColumnAccessor = _GetColumnAccessor(a2, v20, v7, v8, &v17);
      if ( ColumnAccessor >= 0 )
      {
        v9 = 0LL;
        v10 = a5;
        do
        {
          if ( v9 >= v18 )
            break;
          v11 = (char *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v19[1] = v11;
          if ( v11 )
          {
            *(_QWORD *)v11 = 2LL;
            v12 = v11 + 8;
            v16 = (void (*)(void *))ATL::CComVariant::~CComVariant;
            `eh vector constructor iterator'(
              v11 + 8,
              24LL,
              2LL,
              (void (__fastcall *)(char *))ATL::CComVariant::CComVariant);
          }
          else
          {
            v12 = 0LL;
          }
          v19[0] = v12;
          if ( v12 )
          {
            ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, unsigned __int64, char *, void (*)(void *)))a2->lpVtbl->GetData)(
                               a2,
                               *((_QWORD *)lpMem + v9),
                               v17,
                               v12,
                               v16);
            if ( ColumnAccessor >= 0 && *(_WORD *)v12 )
            {
              v21 = 0LL;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues((VARIANT *)v12, v13, &v21);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v10->lpVtbl->AddObject)(
                                   v10,
                                   v21);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
            }
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          CAutoArrayMemPtr<ATL::CComVariant>::~CAutoArrayMemPtr<ATL::CComVariant>(v19);
          ++v9;
        }
        while ( ColumnAccessor >= 0 );
        ((void (__fastcall *)(struct IAccessor *, unsigned __int64, _QWORD))v20->lpVtbl->ReleaseAccessor)(v20, v17, 0LL);
      }
    }
    ((void (__fastcall *)(struct IRowset *, unsigned __int64, void *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->ReleaseRows)(
      a2,
      v18,
      lpMem,
      0LL,
      0LL,
      0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  }
  v14 = lpMem;
  lpMem = 0LL;
  CZeroInitNew::operator delete(v14);
  return (unsigned int)ColumnAccessor;
}
