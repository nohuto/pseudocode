/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z
 * Callers:
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?GetDisplayName@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(
        struct IImmersiveApplication *this,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(CImmersiveApp *, unsigned __int16 **); // rax
  int DisplayName; // eax
  unsigned int v8; // esi
  __int64 v9; // rax
  int (__fastcall *v10)(struct IImmersiveApplication *, LPVOID *); // rbx
  unsigned __int16 *v11; // rbx
  int IsThreadRTL; // eax
  wchar_t *v13; // rdx
  unsigned __int16 *v14; // rax
  void *v15; // rcx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  v3 = *(_QWORD *)this;
  v20 = 0LL;
  v21 = -1LL;
  v22 = -1LL;
  v6 = *(__int64 (__fastcall **)(CImmersiveApp *, unsigned __int16 **))(v3 + 376);
  if ( v6 == CImmersiveApp::GetDisplayName )
  {
    DisplayName = CImmersiveApp::GetDisplayName(this, &v20);
  }
  else
  {
    DisplayName = v6(this, &v20);
  }
  v8 = DisplayName;
  if ( DisplayName >= 0 )
  {
    v9 = *(_QWORD *)this;
    pv = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v10 = *(int (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(v9 + 248);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v18 = -1LL;
    v19 = -1LL;
    if ( v10(this, &pv) < 0 )
    {
      goto LABEL_10;
    }
    v11 = v20;
    IsThreadRTL = Mirror_IsThreadRTL();
    v13 = asc_1807E5C90;
    if ( !IsThreadRTL )
    {
      v13 = asc_1807E5C80;
    }
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &pv,
                v13,
                v11) < 0 )
    {
LABEL_10:
      v14 = v20;
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v15 = pv;
    }
    else
    {
      v14 = (unsigned __int16 *)pv;
      v15 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      pv = 0LL;
    }
    *a3 = v14;
    if ( v15 )
    {
      CoTaskMemFree(v15);
    }
  }
  if ( v20 )
  {
    CoTaskMemFree(v20);
  }
  return v8;
}
