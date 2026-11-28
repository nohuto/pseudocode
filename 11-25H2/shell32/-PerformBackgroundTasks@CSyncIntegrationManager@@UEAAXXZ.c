/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18008B560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18001BD58 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180087F4C (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18008AA24 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18022F7B0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rsi
  DWORD v3; // eax
  DWORD v4; // edi
  __int64 v5; // rdx
  signed int LastError; // eax
  int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 21);
  v9 = 0LL;
  v3 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v4 = v3;
  if ( v1 )
  {
    if ( (v3 & 0xFFFFFF7F) == 0
      && (v5 = *((_QWORD *)this + 18),
          *((_QWORD *)this + 18) = 0LL,
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, v5),
          *((_BYTE *)this + 152) = 0,
          !v4)
      || v4 == 128 )
    {
      if ( !ReleaseMutex(v1) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v7, v8);
        __debugbreak();
      }
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
