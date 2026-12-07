/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  char v3; // bl
  int v4; // r14d
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v9; // rbp
  DWORD v10; // eax
  DWORD v11; // edi
  __int64 v12; // rdx
  signed int v13; // eax
  signed int LastError; // eax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( v1 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 && !*((_BYTE *)this + 160) )
    {
      v3 = 1;
      *((_BYTE *)this + 160) = 1;
    }
    if ( (v5 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x18008A058LL);
    }
    if ( v3 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(
             v7,
             v6,
             (__int64)&v15);
      if ( v4 >= 0 )
      {
        v9 = (void *)*((_QWORD *)this + 22);
        v10 = WaitForSingleObjectEx(v9, 0x1F4u, 0);
        v11 = v10;
        if ( v9 )
        {
          if ( (v10 & 0xFFFFFF7F) == 0
            && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19),
                v12 = v15,
                v15 = 0LL,
                Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)this + 19, v12),
                !v11)
            || v11 == 128 )
          {
            if ( !ReleaseMutex(v9) )
            {
              v13 = GetLastError();
              if ( v13 > 0 )
              {
                v13 = (unsigned __int16)v13 | 0x80070000;
              }
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
              __debugbreak();
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  return (unsigned int)v4;
}
