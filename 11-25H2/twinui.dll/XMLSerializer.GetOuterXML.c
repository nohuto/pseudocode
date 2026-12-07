/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XMLSerializer::GetOuterXML(const WCHAR *a1, int a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  wchar_t **v7; // rdx
  __int64 (__fastcall *v8)(__int64, PVOID); // rdi
  HSTRING_HEADER *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  HSTRING_HEADER *v15; // rax
  const WCHAR *v16; // rbx
  __int64 (__fastcall *v17)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v20; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v21; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Xml::Dom::IXmlText *v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  v19 = 0LL;
  v25 = 0LL;
  v20 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Xml.Dom.XmlDocument",
    0x21u,
    0x20u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         v25,
         (__int64 *)&v19);
  if ( v5 >= 0 )
  {
    v23 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v19,
           &v23);
    if ( v5 >= 0 )
    {
      v6 = v23;
      v7 = off_180403A68;
      v8 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v23 + 48LL);
      if ( a2 != 1 )
      {
        v7 = &off_180403A70;
      }
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v7);
      v5 = v8(v6, v9[1].Reserved.Reserved1);
      if ( v5 >= 0 )
      {
        v10 = v19;
        v22 = 0LL;
        v11 = (*v19)[11];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v20);
        v5 = v11(v10, (GUID *)v12[1].Reserved.Reserved1, (__int64 *)&v22);
        if ( v5 >= 0 )
        {
          v13 = v19;
          v20 = 0LL;
          v14 = (*v19)[16];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180403A60);
          v5 = v14(v13, (GUID *)v15[1].Reserved.Reserved1, (__int64 *)&v20);
          if ( v5 >= 0 )
          {
            v16 = v20;
            v21 = 0LL;
            v17 = *(__int64 (__fastcall **)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v20 + 56LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
            v5 = v17(v16, 0LL, &v21);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(
                     v21,
                     (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlText *, GUID *, __int64 *))v22);
              if ( v5 >= 0 )
              {
                v5 = (**v19)(v19, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v5;
}
