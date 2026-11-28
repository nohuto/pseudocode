/*
 * XREFs of ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18018A1F0
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x18018A154 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x1801BDF18 (-GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int Buffer; // eax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  _BYTE v15[592]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+270h] [rbp+170h] BYREF
  PROPVARIANT pvar; // [rsp+278h] [rbp+178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(v15, 0, sizeof(v15));
  v4 = a2;
  v5 = v15;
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
  v16 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    Buffer = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v16 + 104LL))(
               v16,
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        return v9;
      }
      Buffer = wil::PropVariant::GetBuffer((wil::PropVariant *)&pvar, a2, v12);
      v9 = Buffer;
      if ( Buffer >= 0 )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v13 = 54LL;
    }
    else
    {
      v13 = 51LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)Buffer);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
    (const char *)(unsigned int)v8);
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
