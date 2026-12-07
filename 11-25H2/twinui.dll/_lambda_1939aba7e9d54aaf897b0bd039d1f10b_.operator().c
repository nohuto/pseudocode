/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  _QWORD *v7; // rsi
  __int64 v8; // r13
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r15
  HSTRING v11; // r12
  __int64 Reserved1; // r14
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rsi
  HSTRING v16; // rbx
  int v17; // eax
  int v19; // [rsp+50h] [rbp-59h] BYREF
  void *v20; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v22; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h] BYREF
  const WCHAR *v24; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v25; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v26; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v22 = a1;
  v19 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v19);
  if ( v5 >= 0 && v19 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v21 = 0LL;
    v5 = v6(a2, &v21);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v21, &string);
      if ( v5 >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        v7 = (_QWORD *)*a1;
        v8 = v7[15];
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_180403BE0);
        v10 = v21;
        v11 = string;
        Reserved1 = (__int64)v9[1].Reserved.Reserved1;
        v24 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 120LL))(v7);
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v24);
        v14 = (HSTRING)v7[9];
        v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14];
        v16 = (HSTRING)v13[1].Reserved.Reserved1;
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v22 + 112LL))(*v22);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v17,
               v15,
               v14,
               v16,
               (__int64)v11,
               (__int64)v10,
               Reserved1,
               v8,
               v22[1],
               &v20);
        if ( v5 >= 0 && v20 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v22 + 96) + 104LL))(*(_QWORD *)(*v22 + 96));
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v21);
  }
  return (unsigned int)v5;
}
