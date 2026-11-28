/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801BADE8
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801B9308 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B9308.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801AE94C (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B41B0 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  _QWORD *v7; // rsi
  __int64 v8; // r13
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r15
  HSTRING v12; // r12
  __int64 Reserved1; // r14
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rsi
  HSTRING v18; // rbx
  int v19; // eax
  int v21; // [rsp+50h] [rbp-59h] BYREF
  void *v22; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v23; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v24; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h] BYREF
  const WCHAR *v26; // [rsp+78h] [rbp-31h] BYREF
  HSTRING_HEADER v27; // [rsp+80h] [rbp-29h] BYREF
  HSTRING_HEADER v28; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v24 = a1;
  v21 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v21);
  if ( v5 >= 0 && v21 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v23 = 0LL;
    v5 = v6(a2, &v23);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v23, &string);
      if ( v5 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        v7 = (_QWORD *)*a1;
        v8 = v7[15];
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_180403BE0, v9);
        v11 = v23;
        v12 = string;
        Reserved1 = (__int64)v10[1].Reserved.Reserved1;
        v26 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 120LL))(v7);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v14);
        v16 = (HSTRING)v7[9];
        v17 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14];
        v18 = (HSTRING)v15[1].Reserved.Reserved1;
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v24 + 112LL))(*v24);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v19,
               v17,
               v16,
               v18,
               (__int64)v12,
               (__int64)v11,
               Reserved1,
               v8,
               v24[1],
               &v22);
        if ( v5 >= 0 && v22 )
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v24 + 96) + 104LL))(*(_QWORD *)(*v24 + 96));
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v23);
  }
  return (unsigned int)v5;
}
