/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x180299EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029AFD0 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        __int64 a1,
        int a2,
        __int128 *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int128 v6; // xmm0
  _QWORD *v7; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = *a3;
  v7 = (_QWORD *)(a1 + 304);
  *(_DWORD *)(a1 + 196) = a2;
  *(_OWORD *)(a1 + 152) = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 304);
  v7[1] = -1LL;
  v7[2] = -1LL;
  v12 = _AllocString<CTCoAllocPolicy>(v11, v10, a4, v7);
  if ( v12 < 0 )
  {
    v13 = 121LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 280);
  *(_QWORD *)(a1 + 288) = -1LL;
  *(_QWORD *)(a1 + 296) = -1LL;
  v12 = _AllocString<CTCoAllocPolicy>(v16, v15, a5, (_QWORD *)(a1 + 280));
  if ( v12 < 0 )
  {
    v13 = 122LL;
    goto LABEL_3;
  }
  v17 = **a6;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 264));
  v12 = v17(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1 + 264);
  if ( v12 < 0 )
  {
    v13 = 125LL;
    goto LABEL_3;
  }
  v12 = ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)(a1 - 32));
  if ( v12 < 0 )
  {
    v13 = 126LL;
    goto LABEL_3;
  }
  v12 = IUnknown_SetSite(*(IUnknown **)(a1 + 360), 0LL);
  if ( v12 < 0 )
  {
    v13 = 132LL;
    goto LABEL_3;
  }
  return 0LL;
}
