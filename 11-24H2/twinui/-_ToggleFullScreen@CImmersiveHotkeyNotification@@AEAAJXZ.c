/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022AC14
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(CImmersiveHotkeyNotification *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  int v4; // eax
  HRESULT v5; // ebx
  void **v6; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v15; // [rsp+60h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+38h] BYREF
  void *v18; // [rsp+78h] [rbp+40h] BYREF

  v17 = 0LL;
  v2 = *((_QWORD *)this + 23);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v4 = v3(v2, &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v6 = CWRLObjectWithGITSite::SiteUnk(this, &v18);
    v5 = IUnknown_QueryService(
           (IUnknown *)*v6,
           (const GUID *const)&SID_FullScreenManager,
           &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
    if ( v5 >= 0 )
    {
      v15 = 0;
      v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v17, &v15);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v10 = *(_QWORD *)ppvOut;
        if ( v15 )
        {
          v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 56))(ppvOut, v17, 5LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v7 = (unsigned int)v11;
            v8 = 739LL;
            goto LABEL_5;
          }
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v10 + 48))(ppvOut, v17, 1LL);
          v5 = v12;
          if ( v12 < 0 )
          {
            v7 = (unsigned int)v12;
            v8 = 743LL;
            goto LABEL_5;
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v5 = 0;
        goto LABEL_14;
      }
      v7 = (unsigned int)v9;
      v8 = 736LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 733LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DA,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)v5;
}
