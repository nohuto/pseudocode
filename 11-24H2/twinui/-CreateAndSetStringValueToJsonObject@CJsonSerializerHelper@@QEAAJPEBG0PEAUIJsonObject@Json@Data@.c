/*
 * XREFs of ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18023A09C
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18022E054 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
        CJsonSerializerHelper *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rbx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  __int64 v14; // rbx
  HSTRING_HEADER *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v18; // [rsp+28h] [rbp-40h] BYREF
  const WCHAR *v19; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v19 = a2;
  v18 = a3;
  v17 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 80LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, v7);
  v9 = v6(v5, v8[1].Reserved.Reserved1, &v17);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 60LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  v13 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
  v14 = v17;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v19, v10);
  v9 = v13(a4, v15[1].Reserved.Reserved1, v14);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 61LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v11;
}
