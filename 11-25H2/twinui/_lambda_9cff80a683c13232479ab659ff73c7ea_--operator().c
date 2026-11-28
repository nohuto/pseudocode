/*
 * XREFs of _lambda_9cff80a683c13232479ab659ff73c7ea_::operator() @ 0x1801BB284
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_ @ 0x1801B926C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B926C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801AE94C (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B41B0 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_9cff80a683c13232479ab659ff73c7ea_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // ebx
  _QWORD *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  HSTRING v10; // r15
  HSTRING v11; // r12
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rsi
  HSTRING Reserved1; // rbx
  int v17; // eax
  void *v19; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v21; // [rsp+60h] [rbp-39h]
  HSTRING string; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v23; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  __int64 v25; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER v26; // [rsp+98h] [rbp-1h] BYREF

  v2 = *a2;
  v21 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v20 = 0LL;
  v6 = v5(a2, &v20);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v20, &string);
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      v7 = (_QWORD *)*a1;
      v8 = v7[15];
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v9 = v25;
      v10 = v20;
      v11 = string;
      v23 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 120LL))(v7);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v23, v12);
      v14 = (HSTRING)v7[9];
      v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[14];
      Reserved1 = (HSTRING)v13[1].Reserved.Reserved1;
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v21 + 112LL))(*v21);
      v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v17,
             v15,
             v14,
             Reserved1,
             (__int64)v11,
             (__int64)v10,
             v9,
             v8,
             v21[1],
             &v19);
      if ( v6 >= 0 && v19 )
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v21 + 96) + 104LL))(*(_QWORD *)(*v21 + 96));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v20);
  return (unsigned int)v6;
}
