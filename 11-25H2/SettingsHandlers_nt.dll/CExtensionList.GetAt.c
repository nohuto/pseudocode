/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned __int64 v5; // rdi
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rbx
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = a2;
  v6 = 0LL;
  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, this + 13);
  if ( (PVOID)v5 >= this[3].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1112LL,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
    v11 = -2147316575;
  }
  else
  {
    v9 = *((_QWORD *)this[2].Ptr + v5);
    if ( v9 )
    {
      v15 = v9;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
      v15 = 0LL;
      v6 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v9;
      *(_QWORD *)v13 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
    v10 = (**v6)(v6, a3, a4);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1115LL,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return v11;
}
