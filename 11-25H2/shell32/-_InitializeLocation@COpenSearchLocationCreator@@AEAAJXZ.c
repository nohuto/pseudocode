/*
 * XREFs of ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1805237F0
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180522A10 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805232D4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180522C3C (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     IPropertyStore_SetBool @ 0x18054A728 (IPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall COpenSearchLocationCreator::_InitializeLocation(COpenSearchLocationCreator *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // r14
  __int64 v7; // rcx
  HDPA v8; // rax
  HRESULT result; // eax

  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 2);
  v2 = (_QWORD *)((char *)this + 24);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (_QWORD *)((char *)this + 32);
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (_QWORD *)((char *)this + 40);
  v7 = *((_QWORD *)this + 5);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 6);
  v8 = DPA_Create(1);
  *((_QWORD *)this + 6) = v8;
  if ( !v8 )
    return -2147024882;
  result = CoCreateInstance(
             &CLSID_LocationDescription,
             0LL,
             1u,
             &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             (LPVOID *)this + 3);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v2 + 176LL))(
               *v2,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (char *)this + 40);
    if ( result >= 0 )
    {
      result = IPropertyStore_SetBool(*v6, &PKEY_IsSearchOnlyItem, 1LL);
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 136LL))(*v2, 1LL);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v2 + 192LL))(
                     *v2,
                     &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     (char *)this + 32);
          if ( result >= 0 )
          {
            result = INamedPropertyStore_SetString(*v4, L"clsid", L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}");
            if ( result >= 0 )
              return (*(__int64 (__fastcall **)(_QWORD, const GUID *))(*(_QWORD *)*v2 + 152LL))(
                       *v2,
                       &FOLDERTYPEID_OpenSearch);
          }
        }
      }
    }
  }
  return result;
}
