/*
 * XREFs of ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 */

void __fastcall BLTQUEUE::LogRemoteVsyncTimeout(BLTQUEUE *this)
{
  unsigned int v1; // r9d
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_14016A5B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_14016A5B8, 0x400000000800LL) )
    {
      v11 = 0;
      v8 = 0;
      v9 = &v3;
      v10 = 8;
      v6 = &v4;
      v7 = 8;
      v3 = 33556480LL;
      v4 = 1LL;
      tlgWriteAgg((__int64)&dword_14016A5B8, byte_14014B3E9, 0LL, 4u, &v5);
      v1 = dword_14016A5B8;
    }
    if ( v1 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14016A5B8, 2048LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v2,
          byte_14014B3C7);
      }
    }
  }
}
