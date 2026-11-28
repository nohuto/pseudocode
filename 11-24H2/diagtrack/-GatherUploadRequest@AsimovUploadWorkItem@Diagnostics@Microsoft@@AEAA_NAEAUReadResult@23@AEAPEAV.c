/*
 * XREFs of ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800B8340
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180134838 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180135D9C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant **a3,
        struct Microsoft::Diagnostics::NetworkCost *a4)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  char v9; // bl
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 8);
  v13[1] = *((_QWORD *)this + 3);
  v12 = v7;
  LOBYTE(v7) = *((_BYTE *)this + 1);
  v11 = v8;
  LOBYTE(v8) = *(_BYTE *)this;
  v9 = 0;
  if ( !(unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
                           (_DWORD)this,
                           v8,
                           v7,
                           (unsigned int)v13,
                           v11,
                           v12) )
    return 0;
  if ( *((_BYTE *)this + 129)
    || Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
         this,
         *((_QWORD *)a2 + 15),
         *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11))
    || *((_BYTE *)this + 1)
    || (unsigned __int16)(qword_180475172 - 3) <= 1u )
  {
    v9 = 1;
  }
  *(_BYTE *)a4 = v9;
  return 1;
}
