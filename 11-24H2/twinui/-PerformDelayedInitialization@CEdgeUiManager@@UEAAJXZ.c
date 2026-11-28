/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18004D740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, HSTRING, _QWORD); // rdi
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           10LL,
           ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 192);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, char *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             7LL,
             ((unsigned __int64)this + 88) & -(__int64)(this != (CEdgeUiManager *)24),
             (char *)this + 196);
      if ( v2 >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               (const GUID *const)&SID_ImmersiveShellHookService,
               &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
               &v14);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 &unk_180430A78,
                 2LL,
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CEdgeUiManager *)24),
                 (char *)this + 184);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        if ( v2 >= 0 && !*((_QWORD *)this + 72) )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
          v2 = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &stru_180417F20,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v14);
          if ( v2 >= 0 )
          {
            v16 = 0LL;
            v3 = v14;
            v4 = *(__int64 (__fastcall **)(void *, HSTRING, _QWORD))(*(_QWORD *)v14 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            string = 0LL;
            v5 = WindowsCreateStringReference(
                   L"Windows.Internal.ShellExperience.ActionCenter",
                   0x2Du,
                   &hstringHeader,
                   &string);
            if ( v5 < 0 )
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
            v2 = v4(v3, string, &v16);
            if ( v2 >= 0 )
            {
              v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
              v9 = **v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
              v2 = v9(v8, &GUID_df65db57_d504_456e_8bd7_004ce308d8d9, (char *)this + 568);
            }
            v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
            if ( v16 )
            {
              v16 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v10)[2])(v10);
            }
          }
          v11 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
  }
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v2;
}
