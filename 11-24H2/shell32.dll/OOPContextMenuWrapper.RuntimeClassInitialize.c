/*
 * XREFs of ?RuntimeClassInitialize@OOPContextMenuWrapper@@QEAAJU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall OOPContextMenuWrapper::RuntimeClassInitialize(OOPContextMenuWrapper *this, struct _GUID *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rax
  IUnknown *v8; // rdi
  IAgileReference **v9; // rbx
  __int64 *v10; // rax
  __int64 *v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = SHExtCoCreateInstance(
               (__int64)a2,
               0LL,
               1028LL,
               2LL,
               (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)&pUnk);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v12 = (__int64 *)((char *)this + 40);
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v8 = pUnk;
    v9 = (IAgileReference **)v7;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      Instance = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_000214e4_0000_0000_c000_000000000046, v8, v9);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v6 = 501LL;
        goto LABEL_6;
      }
    }
    else
    {
      v10 = (__int64 *)*v7;
      v13 = 0LL;
      *v9 = 0LL;
      v12 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    v5 = 0;
    goto LABEL_9;
  }
  v6 = 500LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v5;
}
