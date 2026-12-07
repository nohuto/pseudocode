/*
 * XREFs of ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 * Callers:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run
 * Callees:
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zzq_EventWriteTransfer
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadUserEvents(RTL_SRWLOCK *this)
{
  DWORD v2; // edx
  INTERNET_COOKIE2 *v3; // rcx
  int CookieValue; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  RTL_SRWLOCK *Ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  const WCHAR *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v17; // [rsp+90h] [rbp+30h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  CookieValue = CConnectedSearchTransport::GetCookieValue(v3, v2, L"MUID", &v12);
  if ( CookieValue >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    CookieValue = XMLSerializer::GetOuterXML(v12, 0, (__int64 *)&v17);
    if ( CookieValue >= 0 )
    {
      LODWORD(string) = 0;
      CookieValue = CUploadQueueManager::_FlushLayoutQueueToXml(this, v17, (unsigned int *)&string);
      if ( CookieValue >= 0 )
      {
        LODWORD(v16) = 0;
        CookieValue = CUploadQueueManager::_FlushDefaultXLSQueueToXml(this, v17, (unsigned int *)&v16);
        if ( CookieValue >= 0 )
        {
          if ( (_DWORD)v16 + (_DWORD)string )
          {
            v16 = 0LL;
            CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
                            &v16);
            if ( CookieValue >= 0 )
            {
              v5 = v16;
              v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 48LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              CookieValue = v6(v5, &string);
              if ( CookieValue >= 0 )
              {
                Ptr = (RTL_SRWLOCK *)this[23].Ptr;
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                Ptr,
                                0,
                                L"POST",
                                0LL,
                                StringRawBuffer,
                                0,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v9 = WindowsGetStringRawBuffer(string, 0LL);
                  McTemplateU0zzq_EventWriteTransfer(v10, &ConnectedSearch_UploadPayload, v9, &pszDefault, CookieValue);
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)CookieValue;
}
