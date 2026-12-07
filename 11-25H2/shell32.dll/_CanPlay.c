/*
 * XREFs of ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 * Callers:
 *     ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsItemPlayable
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CanPlay(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, _DWORD *a4, int a5)
{
  unsigned int v8; // eax
  int EstimatedCount; // ebx
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-1Ch] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR pszStr1; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
    if ( EstimatedCount < 0 )
    {
      return (unsigned int)EstimatedCount;
    }
    v8 = v13;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( v8 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    EstimatedCount = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v14);
    if ( EstimatedCount >= 0 )
    {
      pszStr1 = 0LL;
      if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v14 + 136LL))(
             v14,
             &PKEY_ItemType,
             &pszStr1) >= 0
        && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
        || (v12 = 0,
            EstimatedCount = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v14 + 128LL))(
                               v14,
                               &PKEY_PerceivedType,
                               &v12),
            EstimatedCount >= 0)
        && anonymous_namespace_::IsItemPlayable(v10, v12, a5) )
      {
        *a4 = 0;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszStr1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else if ( _HasItemInViewFromSite(a1, a2) )
  {
    *a4 = 0;
  }
  return (unsigned int)EstimatedCount;
}
