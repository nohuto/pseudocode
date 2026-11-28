/*
 * XREFs of ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180177350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180038C18 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(
        CCompatibilityPolicyManager *this,
        CallerIdentity *a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, struct IApplicationView **); // rbx
  int updated; // eax
  __int64 v10; // rdx
  HWND__ v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationView *v17; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)&v12[0].unused = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  v13 = -1LL;
  v14 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v12, v4);
  v6 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v7 = *((_QWORD *)this + 4);
    v17 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v7 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    updated = v8(v7, *(_QWORD *)&v12[0].unused, &v17);
    v6 = updated;
    if ( updated >= 0 )
    {
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                  (CCompatibilityPolicyManager *)((char *)this - 136),
                  v17);
      v6 = updated;
      if ( updated >= 0 )
      {
        v16 = 0;
        updated = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)v17 + 248LL))(
                    v17,
                    &v16);
        v6 = updated;
        if ( updated >= 0 )
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                      *((_QWORD *)this + 6),
                      a2,
                      v17,
                      v16);
          v6 = updated;
          if ( updated >= 0 )
          {
LABEL_12:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            goto LABEL_13;
          }
          v10 = 94LL;
        }
        else
        {
          v10 = 89LL;
        }
      }
      else
      {
        v10 = 85LL;
      }
    }
    else
    {
      v10 = 82LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)ImmersiveAppIdFromWindow);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return v6;
}
