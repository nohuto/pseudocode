/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  __int64 (__fastcall *v4)(void *, HSTRING, _QWORD); // rdi
  HRESULT v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v12; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-30h] BYREF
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
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               (const GUID *const)&SID_ImmersiveShellHookService,
               &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
               &v12);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 &unk_180430A68,
                 2LL,
                 ((unsigned __int64)this + 64) & -(__int64)(this != (CEdgeUiManager *)24),
                 (char *)this + 184);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        if ( v2 >= 0 && !*((_QWORD *)this + 72) )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
          v2 = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &stru_180417F40,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v12);
          if ( v2 >= 0 )
          {
            v14 = 0LL;
            v3 = v12;
            v4 = *(__int64 (__fastcall **)(void *, HSTRING, _QWORD))(*(_QWORD *)v12 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
            string = 0LL;
            v5 = WindowsCreateStringReference(
                   L"Windows.Internal.ShellExperience.ActionCenter",
                   0x2Du,
                   &hstringHeader,
                   &string);
            if ( v5 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
            }
            v2 = v4(v3, string, &v14);
            if ( v2 >= 0 )
            {
              v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
              v7 = **v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
              v2 = v7(v6, &GUID_df65db57_d504_456e_8bd7_004ce308d8d9, (char *)this + 568);
            }
            v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
            if ( v14 )
            {
              v14 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v8)[2])(v8);
            }
          }
          v9 = v12;
          if ( v12 )
          {
            v12 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
    }
  }
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v2;
}
