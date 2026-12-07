/*
 * XREFs of McTemplateU0pj_EventWriteTransfer
 * Callers:
 *     ?Process@CAudioProcessor2@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0pj_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = a3;
  v8 = a4;
  v6 = &v10;
  v7 = 8LL;
  v9 = 16LL;
  return McGenEventWrite_EventWriteTransfer(a1, a2, a3, 3u, &v5);
}
