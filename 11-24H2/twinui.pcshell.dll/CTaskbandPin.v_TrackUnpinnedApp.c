/*
 * XREFs of ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITaskBarAppProperties@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITaskBarAppProperties@ContentManagement@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTaskbandPin::v_TrackUnpinnedApp(CTaskbandPin *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64); // rdi
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  HSTRING_HEADER v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  const WCHAR *v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = a2;
  v14 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"ContentManagement.ContentManagementService",
    0x2Bu,
    0x2Au);
  v2 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v3 = Windows::Foundation::ActivateInstance<ContentManagement::ITaskBarAppProperties>(v2, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v14;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v14 + 48LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v13);
    LOBYTE(v8) = 1;
    v9 = v6(v5, v7[1].Reserved.Reserved1, v8);
    if ( v9 >= 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      547LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\TaskbandPin.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
