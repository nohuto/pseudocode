/*
 * XREFs of ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z
 * Callees:
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IShellItem_GetCachedFindData(struct IShellItem *a1, struct _WIN32_FIND_DATAW *a2)
{
  struct _WIN32_FIND_DATAW *v4; // rax
  _OWORD *v5; // rdx
  __int64 v6; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  HRESULT Buffer; // eax
  __int64 v12; // rdx
  _BYTE v14[592]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+270h] [rbp+170h] BYREF
  PROPVARIANT pvar; // [rsp+278h] [rbp+178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(v14, 0, sizeof(v14));
  v4 = a2;
  v5 = v14;
  v6 = 4LL;
  do
  {
    *(_OWORD *)&v4->dwFileAttributes = *v5;
    *(_OWORD *)&v4->ftLastAccessTime.dwHighDateTime = v5[1];
    *(_OWORD *)&v4->nFileSizeLow = v5[2];
    *(_OWORD *)&v4->cFileName[2] = v5[3];
    *(_OWORD *)&v4->cFileName[10] = v5[4];
    *(_OWORD *)&v4->cFileName[18] = v5[5];
    *(_OWORD *)&v4->cFileName[26] = v5[6];
    v4 = (struct _WIN32_FIND_DATAW *)((char *)v4 + 128);
    *(_OWORD *)&v4[-1].cAlternateFileName[6] = v5[7];
    v5 += 8;
    --v6;
  }
  while ( v6 );
  *(_OWORD *)&v4->dwFileAttributes = *v5;
  *(_OWORD *)&v4->ftLastAccessTime.dwHighDateTime = v5[1];
  *(_OWORD *)&v4->nFileSizeLow = v5[2];
  *(_OWORD *)&v4->cFileName[2] = v5[3];
  *(_OWORD *)&v4->cFileName[10] = v5[4];
  v15 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    Buffer = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v15 + 104LL))(
               v15,
               &PKEY_FindData,
               &pvar);
    v9 = Buffer;
    if ( Buffer >= 0 )
    {
      if ( !pvar.vt )
      {
        v9 = -2147023728;
LABEL_15:
        PropVariantClear(&pvar);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        return v9;
      }
      Buffer = wil::PropVariant::GetBuffer(&pvar, a2);
      v9 = Buffer;
      if ( Buffer >= 0 )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v12 = 54LL;
    }
    else
    {
      v12 = 51LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)Buffer);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    45LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
    (const char *)(unsigned int)v8);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
