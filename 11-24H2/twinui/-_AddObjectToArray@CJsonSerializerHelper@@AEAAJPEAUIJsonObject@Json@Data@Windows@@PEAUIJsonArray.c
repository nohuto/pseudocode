/*
 * XREFs of ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x18023A2FC
 * Callers:
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180239F80 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_AddObjectToArray(
        CJsonSerializerHelper *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))
{
  __int64 (__fastcall *v5)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v5 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v6 = v5((struct Windows::Data::Json::IJsonObject *)a2, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 93LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  v9 = **a3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v6 = v9((struct Windows::Data::Json::IJsonArray *)a3, &GUID_d44662bc_dce3_59a8_9272_4b210f33908b, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 94LL;
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 104LL))(v12, v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 95LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return v7;
}
