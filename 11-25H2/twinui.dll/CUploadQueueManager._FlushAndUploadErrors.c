/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 * Callers:
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run
 * Callees:
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zzq_EventWriteTransfer
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(RTL_SRWLOCK *this)
{
  int CookieValue; // edi
  const struct ERROR_QUEUE_ENTRY **Ptr; // r15
  PVOID v4; // r13
  DWORD v5; // edx
  INTERNET_COOKIE2 *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r14d
  unsigned int v9; // r12d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  UINT32 StringLen; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  char *Reserved1; // r15
  const wchar_t *v16; // r12
  RTL_SRWLOCK *v17; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v19; // rbx
  const wchar_t *v20; // rax
  __int64 v21; // rcx
  HSTRING_HEADER v23; // [rsp+40h] [rbp-59h] BYREF
  PVOID v24; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h]
  __int64 v26; // [rsp+68h] [rbp-31h]
  const WCHAR *v27; // [rsp+70h] [rbp-29h] BYREF
  __int64 v28; // [rsp+78h] [rbp-21h]
  __int64 v29; // [rsp+80h] [rbp-19h]
  _QWORD v30[13]; // [rsp+88h] [rbp-11h] BYREF
  HSTRING string; // [rsp+100h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v32; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+110h] [rbp+77h] BYREF
  const struct ERROR_QUEUE_ENTRY **v34; // [rsp+118h] [rbp+7Fh]

  CookieValue = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&string, this + 5);
  Ptr = (const struct ERROR_QUEUE_ENTRY **)this[6].Ptr;
  v4 = this[7].Ptr;
  v30[2] = this[8].Ptr;
  v30[3] = this[9].Ptr;
  v34 = Ptr;
  v30[0] = Ptr;
  v30[1] = v4;
  this[6].Ptr = 0LL;
  this[8].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[9].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v4 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v6, v5, L"MUID", &v27);
    if ( CookieValue < 0 )
    {
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry((__int64)this, v30, v7);
    }
    else
    {
      v8 = 0;
      while ( v8 < (unsigned __int64)v4 )
      {
        v32 = 0LL;
        v9 = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        CookieValue = XMLSerializer::GetOuterXML(v27, 0, (__int64 *)&v32);
        if ( CookieValue >= 0 )
        {
          v33 = 0LL;
          CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v32,
                          &v33);
          if ( CookieValue >= 0 )
          {
            string = 0LL;
            v10 = v33;
            v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            CookieValue = v11(v10, &string);
            if ( CookieValue >= 0 )
            {
              StringLen = WindowsGetStringLen(string);
              while ( v8 < (unsigned __int64)v4 && StringLen < 0x186A0 )
              {
                CookieValue = CUploadQueueManager::_AddErrorEventToXml((CJsonSerializer **)this, Ptr[v8], v32);
                if ( CookieValue < 0
                  || (v13 = v33,
                      v9 |= *((_DWORD *)Ptr[v8] + 27),
                      v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL),
                      WindowsDeleteString(string),
                      string = 0LL,
                      CookieValue = v14(v13, &string),
                      CookieValue < 0) )
                {
                  ++v8;
                  break;
                }
                StringLen = WindowsGetStringLen(string);
                ++v8;
              }
              if ( CookieValue >= 0 )
              {
                v24 = 0LL;
                v25 = 0LL;
                v26 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                v24 = 0LL;
                v25 = -1LL;
                v26 = -1LL;
                memset(&v23, 0, sizeof(v23));
                Reserved1 = 0LL;
                CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                &v23,
                                L"?error=%d",
                                v9);
                v16 = 0LL;
                if ( CookieValue >= 0 )
                {
                  Reserved1 = (char *)v23.Reserved.Reserved1;
                  v24 = v23.Reserved.Reserved1;
                  v16 = (const wchar_t *)v23.Reserved.Reserved1;
                  memset(&v23, 0, sizeof(v23));
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                if ( CookieValue >= 0 )
                {
                  v17 = (RTL_SRWLOCK *)this[23].Ptr;
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  CookieValue = CConnectedSearchTransport::_HttpRequest(
                                  v17,
                                  0,
                                  L"POST",
                                  Reserved1,
                                  StringRawBuffer,
                                  1,
                                  0LL,
                                  0LL);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    v19 = &pszDefault;
                    if ( v16 )
                    {
                      v19 = v16;
                    }
                    v20 = WindowsGetStringRawBuffer(string, 0LL);
                    McTemplateU0zzq_EventWriteTransfer(v21, &ConnectedSearch_UploadPayload, v20, v19, CookieValue);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                Ptr = v34;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        if ( CookieValue < 0 )
        {
          goto LABEL_27;
        }
      }
      CUploadQueueManager::_CleanErrorQueue(v8, v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v30);
  return (unsigned int)CookieValue;
}
