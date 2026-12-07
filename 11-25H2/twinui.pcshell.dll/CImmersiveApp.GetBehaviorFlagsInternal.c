/*
 * XREFs of ?GetBehaviorFlagsInternal@CImmersiveApp@@UEAAJPEAW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0003@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveApp::GetBehaviorFlagsInternal(
        unsigned __int64 this,
        enum __MIDL___MIDL_itf_shpriv_core_0000_0334_0003 *a2)
{
  int v4; // r14d
  void **v5; // rax
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, _QWORD, _BYTE **); // rdi
  void *v8; // rbx
  int (__fastcall *v9)(void *, unsigned __int64, __int64 *); // rdi
  void *v11; // [rsp+50h] [rbp+30h] BYREF
  _BYTE *v12; // [rsp+58h] [rbp+38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+40h] BYREF

  *(_DWORD *)a2 = 0;
  v11 = 0LL;
  if ( *(_BYTE *)(this + 608) )
  {
    v4 = -2147019873;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v5 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(this - 64), (void **)&v12);
    v4 = IAMPrivate_QueryObject(
           (struct IUnknown *)*v5,
           (const struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
           &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
           &v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      v6 = v11;
      v7 = *(__int64 (__fastcall **)(void *, _QWORD, _BYTE **))(*(_QWORD *)v11 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v4 = v7(v6, *(_QWORD *)(this + 464), &v12);
      if ( v4 >= 0 )
      {
        *(_DWORD *)a2 = *(_DWORD *)(this + 372);
        v4 = 0;
        if ( v12[33] || v12[35] )
        {
          v13 = 0LL;
          v8 = v11;
          v9 = *(int (__fastcall **)(void *, unsigned __int64, __int64 *))(*(_QWORD *)v11 + 112LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          if ( v9(v8, this & -(__int64)(this != 112), &v13) < 0 )
          {
            *(_DWORD *)a2 |= 0x80000000;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
