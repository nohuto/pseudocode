/*
 * XREFs of ?SendCachedAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAJXZ
 * Callers:
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_631dc0c17be6ac5fbf477e976827aa54__&DxgkSampleDisplayState_
 *     memset
 */

__int64 __fastcall DXGSESSIONDATA::SendCachedAsyncRefreshOrientation(DXGSESSIONDATA *this)
{
  char v2; // di
  __int64 v3; // rdx
  DXGSESSIONDATA *v5; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v6[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v7[96]; // [rsp+60h] [rbp-78h] BYREF

  v2 = 0;
  memset(v7, 0, sizeof(v7));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (DXGSESSIONDATA *)((char *)this + 19168), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  if ( *((_BYTE *)this + 19232) )
  {
    v5 = this;
    v2 = 1;
    InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_631dc0c17be6ac5fbf477e976827aa54___DxgkSampleDisplayState_(
      v7,
      v3,
      (__int64)&v5);
  }
  *((_BYTE *)this + 19232) = 0;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v6);
  if ( v2 )
  {
    return DispBrokerClient::SendDisplayBrokerMessage(
             (DXGSESSIONDATA *)((char *)this + 19112),
             0x10000u,
             (struct _PORT_MESSAGE *)v7,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  else
  {
    return 0LL;
  }
}
