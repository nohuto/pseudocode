/*
 * XREFs of ?DecrementGlobalOverride@CApplicationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::DecrementGlobalOverride(CApplicationManager *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // eax
  CEnumerableObjectCollection *v5; // rcx
  __int64 (__fastcall *v6)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax
  void *v7; // rcx
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = -2147024891;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = *((_DWORD *)this + 156);
  if ( v3 )
  {
    v4 = v3 - 1;
    *((_DWORD *)this + 156) = v4;
    if ( !v4 )
    {
      HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[5].Ptr) = 1;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v5 = (CEnumerableObjectCollection *)*((_QWORD *)this + 49);
      v6 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
      if ( v6 == CEnumerableObjectCollection::GetAt )
      {
        CEnumerableObjectCollection::GetAt(v5, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v9);
      }
      else
      {
        v6(v5, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v9);
      }
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 2LL, *((unsigned int *)this + 194));
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v2 = 0;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return v2;
}
