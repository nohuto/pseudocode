/*
 * XREFs of ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18023A3EC
 * Callers:
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x18023A17C (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_StringifyJsonArray(
        CJsonSerializerHelper *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *),
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v5)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF
  __int64 v17; // [rsp+48h] [rbp+28h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  string = 0LL;
  v5 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v6 = v5((struct Windows::Data::Json::IJsonArray *)a2, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 107LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  v9 = v17;
  v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 56LL);
  WindowsDeleteString(string);
  string = 0LL;
  v6 = v10(v9, &string);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 108LL;
    goto LABEL_7;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = _AllocString<CTCoAllocPolicy>(v13, v12, StringRawBuffer, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 109LL;
    goto LABEL_7;
  }
LABEL_8:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v7;
}
