/*
 * XREFs of ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18019B0AC
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x18019999C (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x180199CAC (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18019FF38 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::StringifyJsonArray(
        CJsonSerializer *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **),
        const wchar_t **a3)
{
  __int64 (__fastcall **v3)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **); // rbx
  int v7; // ebx
  CJsonSerializer *v8; // rbx
  __int64 (__fastcall *v9)(CJsonSerializer *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  CJsonSerializer *v14; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v14 = this;
  *a3 = 0LL;
  v3 = *a2;
  v14 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v7 = v6((struct Windows::Data::Json::IJsonArray *)a2, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v14);
  if ( v7 >= 0 )
  {
    v8 = v14;
    v9 = *(__int64 (__fastcall **)(CJsonSerializer *, HSTRING *))(*(_QWORD *)v14 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v9(v8, &string);
    if ( v7 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v7 = _AllocString<CTCoAllocPolicy>(v12, v11, StringRawBuffer, a3);
      if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_LogLayoutJSONPayload,
          *a3);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
