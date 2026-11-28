/*
 * XREFs of ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18059F3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801498B4 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::DoesProviderApply(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        int *a3)
{
  char *v3; // rdi
  int DoesItemMatchCondition; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, GUID *, __int64 *); // rdi
  struct CONDITIONEVALPROPS *v13; // r8
  __int64 v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-19h] BYREF
  int v20; // [rsp+60h] [rbp-9h]
  __int64 v21; // [rsp+70h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+1Fh]

  *a3 = 1;
  v3 = (char *)this + 1112;
  DoesItemMatchCondition = 0;
  if ( *((_WORD *)this + 556) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    DoesItemMatchCondition = SHCreateFilterFromFullText(
                               &PKEY_FullText,
                               v3,
                               v3,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               &v18);
    if ( DoesItemMatchCondition >= 0 )
    {
      v7 = v18;
      v17 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      DoesItemMatchCondition = v8(v7, &v17);
      if ( DoesItemMatchCondition >= 0 )
      {
        lpVtbl = a2->lpVtbl;
        v15 = 0LL;
        QueryInterface = lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        DoesItemMatchCondition = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v15);
        if ( DoesItemMatchCondition >= 0 )
        {
          v11 = v15;
          v16 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v15 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          DoesItemMatchCondition = v12(v11, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v16);
          if ( DoesItemMatchCondition >= 0 )
          {
            memset_0(v19, 0, 0x48uLL);
            v19[0] = v16;
            v19[1] = v17;
            v21 = v15;
            v20 = 1;
            v22 = 1;
            DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v19, a3, v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  return (unsigned int)DoesItemMatchCondition;
}
