/*
 * XREFs of ?IncrementGlobalOverride@CApplicationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::IncrementGlobalOverride(CApplicationManager *this)
{
  CEnumerableObjectCollection *v2; // rcx
  __int64 (__fastcall *v3)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax
  void *v4; // rcx
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( ++*((_DWORD *)this + 156) == 1 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    v2 = (CEnumerableObjectCollection *)*((_QWORD *)this + 49);
    v3 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v2 + 32LL);
    if ( v3 == CEnumerableObjectCollection::GetAt )
    {
      CEnumerableObjectCollection::GetAt(v2, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v6);
    }
    else
    {
      v3(v2, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v6);
    }
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 1LL, *((unsigned int *)this + 194));
    HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[5].Ptr) = 2;
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
