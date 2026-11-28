/*
 * XREFs of ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801A08A8
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18019E908 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18019F438 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18019F5A8 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A794 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801A10C8 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XMLSerializer::AddEvent(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v10)(__int64 *, PVOID, _QWORD); // rbx
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, PVOID, _QWORD); // rbx
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  const wchar_t *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *, PVOID, __int64 *); // rbx
  unsigned int v23; // r8d
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v30; // [rsp+30h] [rbp-31h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-29h] BYREF
  GUID *v32; // [rsp+40h] [rbp-21h] BYREF
  __int64 v33; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  HSTRING_HEADER v35; // [rsp+58h] [rbp-9h] BYREF

  v5 = *a1;
  v34 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, PVOID, _QWORD))(v5 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180403A50, v11);
  v13 = v10(a1, v12[1].Reserved.Reserved1, &v34);
  if ( v13 >= 0 )
  {
    v32 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v34,
            (__int64 *)&v32);
    if ( v13 >= 0 )
    {
      v13 = _CreateAndAddElementWithText(L"IG", a2, a1, v32, 0);
      if ( v13 >= 0 )
      {
        v13 = _CreateAndAddElementWithText(L"TS", a3, a1, v32, 0);
        if ( v13 >= 0 )
        {
          v13 = _CreateAndAddElementWithText(L"T", L"Event.ClientInst", a1, v32, 0);
          if ( v13 >= 0 )
          {
            if ( a5 == 1 )
            {
              v14 = *a1;
              v31 = 0LL;
              v15 = *(__int64 (__fastcall **)(__int64 *, PVOID, _QWORD))(v14 + 72);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
              v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v35,
                      (const WCHAR **)off_180403A48,
                      v16);
              v13 = v15(a1, v17[1].Reserved.Reserved1, &v31);
              if ( v13 >= 0 )
              {
                v30 = 0LL;
                v13 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v31,
                        &v30);
                if ( v13 >= 0 )
                {
                  v13 = _CreateAndAddElementWithText(L"L", a4, a1, v30, 1);
                  if ( v13 >= 0 )
                  {
                    v18 = (__int64)v32;
                    v33 = 0LL;
                    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)&v32->Data1 + 176LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                    v13 = v19(v18, v30, &v33);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
            }
            else
            {
              v20 = L"DS";
              if ( a5 != 2 )
                v20 = L"D";
              v13 = _CreateAndAddElementWithText(v20, a4, a1, v32, 1);
            }
            if ( v13 >= 0 )
            {
              v21 = *a1;
              v30 = 0LL;
              v22 = *(__int64 (__fastcall **)(__int64 *, PVOID, __int64 *))(v21 + 128);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
              v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v35,
                      (const WCHAR **)off_180403A58,
                      v23);
              v13 = v22(a1, v24[1].Reserved.Reserved1, &v30);
              if ( v13 >= 0 )
              {
                v25 = v30;
                v31 = 0LL;
                v26 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v30 + 56LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
                v13 = v26(v25, 0LL, &v31);
                if ( v13 >= 0 )
                {
                  v27 = v31;
                  v33 = 0LL;
                  v28 = (*v31)[22];
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                  v13 = v28(v27, v32, &v33);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  return (unsigned int)v13;
}
