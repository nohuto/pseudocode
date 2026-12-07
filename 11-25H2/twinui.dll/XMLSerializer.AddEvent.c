/*
 * XREFs of ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XMLSerializer::AddEvent(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v10)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v11; // rax
  int v12; // ebx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v15; // rax
  __int64 *v16; // rbx
  __int64 (__fastcall *v17)(__int64 *, __int64 *, __int64 *); // rdi
  wchar_t *v18; // rcx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, __int64 **); // rbx
  HSTRING_HEADER *v21; // rax
  __int64 *v22; // rbx
  __int64 (__fastcall *v23)(__int64 *, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v27; // [rsp+30h] [rbp-31h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-29h] BYREF
  __int64 *v29; // [rsp+40h] [rbp-21h] BYREF
  __int64 v30; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  HSTRING_HEADER v32; // [rsp+58h] [rbp-9h] BYREF

  v5 = *(_QWORD *)a1;
  v31 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD))(v5 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_180403A50);
  v12 = v10(a1, v11[1].Reserved.Reserved1, &v31);
  if ( v12 >= 0 )
  {
    v29 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v31,
            (__int64 *)&v29);
    if ( v12 >= 0 )
    {
      v12 = _CreateAndAddElementWithText((struct Windows::Data::Xml::Dom::IXmlText *)L"IG", a2, a1, v29, 0);
      if ( v12 >= 0 )
      {
        v12 = _CreateAndAddElementWithText((struct Windows::Data::Xml::Dom::IXmlText *)L"TS", a3, a1, v29, 0);
        if ( v12 >= 0 )
        {
          v12 = _CreateAndAddElementWithText(
                  (struct Windows::Data::Xml::Dom::IXmlText *)L"T",
                  L"Event.ClientInst",
                  a1,
                  v29,
                  0);
          if ( v12 >= 0 )
          {
            if ( a5 == 1 )
            {
              v13 = *(_QWORD *)a1;
              v28 = 0LL;
              v14 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD))(v13 + 72);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_180403A48);
              v12 = v14(a1, v15[1].Reserved.Reserved1, &v28);
              if ( v12 >= 0 )
              {
                v27 = 0LL;
                v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v28,
                        (__int64 *)&v27);
                if ( v12 >= 0 )
                {
                  v12 = _CreateAndAddElementWithText((struct Windows::Data::Xml::Dom::IXmlText *)L"L", a4, a1, v27, 1);
                  if ( v12 >= 0 )
                  {
                    v16 = v29;
                    v30 = 0LL;
                    v17 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(*v29 + 176);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
                    v12 = v17(v16, v27, &v30);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
            }
            else
            {
              v18 = (wchar_t *)L"DS";
              if ( a5 != 2 )
              {
                v18 = L"D";
              }
              v12 = _CreateAndAddElementWithText((struct Windows::Data::Xml::Dom::IXmlText *)v18, a4, a1, v29, 1);
            }
            if ( v12 >= 0 )
            {
              v19 = *(_QWORD *)a1;
              v27 = 0LL;
              v20 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, __int64 **))(v19 + 128);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
              v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_180403A58);
              v12 = v20(a1, v21[1].Reserved.Reserved1, &v27);
              if ( v12 >= 0 )
              {
                v22 = v27;
                v28 = 0LL;
                v23 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v27 + 56);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
                v12 = v23(v22, 0LL, &v28);
                if ( v12 >= 0 )
                {
                  v24 = v28;
                  v30 = 0LL;
                  v25 = (*v28)[22];
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
                  v12 = v25(v24, (GUID *)v29, &v30);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  return (unsigned int)v12;
}
