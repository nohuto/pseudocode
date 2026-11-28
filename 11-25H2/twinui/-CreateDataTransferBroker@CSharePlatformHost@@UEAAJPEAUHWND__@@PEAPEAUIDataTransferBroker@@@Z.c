/*
 * XREFs of ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1802ECA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800F54A8 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x1801F6BF4 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1802ED650 (--$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUIShare.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePlatformHost::CreateDataTransferBroker(
        unsigned __int64 this,
        HWND a2,
        struct IDataTransferBroker **a3)
{
  int v6; // ebx
  __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  UUID v9; // [rsp+40h] [rbp-C0h] BYREF
  UUID Uuid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v11[136]; // [rsp+60h] [rbp-A0h] BYREF
  signed __int64 v12; // [rsp+E8h] [rbp-18h] BYREF
  char v13[144]; // [rsp+F0h] [rbp-10h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  *(_QWORD *)&Uuid.Data1 = this & ((unsigned __int128)-(__int128)(this - 104) >> 64);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
         v8,
         &Uuid);
  if ( v6 >= 0 )
  {
    v11[130] = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v9 = Uuid;
    TraceLoggingCorrelationVector::CreateCvFromGuid<12>((__int64)v11, (__int128 *)&v9);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v11,
      _InterlockedExchangeAdd64(&v12, 0LL),
      v13);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, HWND, __int64, struct IDataTransferBroker **))(**(_QWORD **)(this + 48)
                                                                                                 + 24LL))(
           *(_QWORD *)(this + 48),
           v13,
           a2,
           v8[0],
           a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  return (unsigned int)v6;
}
