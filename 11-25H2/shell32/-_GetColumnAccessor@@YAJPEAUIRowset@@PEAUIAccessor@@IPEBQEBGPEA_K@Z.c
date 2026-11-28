/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x18053C1F0
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18053C678 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  __int64 v7; // r15
  char *v8; // rbx
  void *v9; // rax
  void *v10; // rdi
  int v11; // esi
  unsigned int v12; // esi
  unsigned __int64 v13; // r14
  char v14; // dl
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = a4;
  v7 = 0LL;
  *a5 = 0LL;
  v8 = (char *)operator new[](0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv[1] = v8;
  v9 = operator new[](8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  pv[2] = v9;
  if ( v8 && v9 )
  {
    v17 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v17);
    if ( v11 >= 0 )
    {
      v18 = 0LL;
      v20 = 0LL;
      pv[0] = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, LPVOID *, LPVOID *))(*(_QWORD *)v17 + 24LL))(
              v17,
              &v18,
              &v20,
              pv);
      if ( v11 >= 0 )
      {
        v12 = 0;
LABEL_6:
        if ( v12 >= 2 )
        {
          v11 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, unsigned __int64 *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v8,
                  0LL,
                  a5,
                  v10);
        }
        else
        {
          v13 = 0LL;
          while ( v13 < v18 )
          {
            if ( (unsigned int)_o__wcsicmp(*(_QWORD *)((char *)v20 + v7), (&off_18065AA00)[v12]) )
            {
              v14 = 0;
            }
            else
            {
              v14 = 1;
              v15 = 88LL * v12;
              *(_QWORD *)&v8[v15] = v13;
              *(_DWORD *)&v8[v15 + 56] = 1;
              *(_WORD *)&v8[v15 + 84] = 12;
              *(_QWORD *)&v8[v15 + 8] = 24LL * v12;
            }
            ++v13;
            v7 += 80LL;
            if ( v14 )
            {
              ++v12;
              v7 = 0LL;
              goto LABEL_6;
            }
          }
          v11 = -2147467259;
        }
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(v20);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  }
  else
  {
    v11 = -2147024882;
  }
  CZeroInitNew::operator delete(v10);
  CZeroInitNew::operator delete(v8);
  return (unsigned int)v11;
}
