/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180305998
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180303260 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180305FA0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x18030202C (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803057B8 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, SID *, GUID *, char *); // rdi
  struct CSafeElementProxy *v5; // rdi
  void *v6; // rax
  CRunningShareSink *v7; // rbx
  CRunningShareSink *v8; // rax
  void *v9; // rcx
  __int64 v10; // rdx
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  void *v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v4 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    v2 = v4(v3, &SID_RunningShareManager, &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329, (char *)this + 224);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( v2 >= 0 )
      {
        v5 = (struct CSafeElementProxy *)*((_QWORD *)this + 26);
        v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v7 = 0LL;
        v13 = v6;
        if ( v6 )
        {
          v8 = CRunningShareSink::CRunningShareSink((CRunningShareSink *)v6, v5);
          v13 = 0LL;
          v7 = v8;
        }
        Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
        v9 = (void *)*((_QWORD *)this + 38);
        v14 = 0LL;
        v13 = v9;
        *((_QWORD *)this + 38) = v7;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        v10 = *((_QWORD *)this + 38);
        if ( v10 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *))(**((_QWORD **)this + 28) + 24LL))(
                 *((_QWORD *)this + 28),
                 v10,
                 1LL,
                 *((unsigned int *)this + 74),
                 (char *)this + 312);
        else
          v2 = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
