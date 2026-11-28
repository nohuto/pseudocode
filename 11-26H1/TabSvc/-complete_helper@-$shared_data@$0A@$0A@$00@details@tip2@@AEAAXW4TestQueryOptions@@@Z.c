/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002B4B0
 * Callers:
 *     ??1?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x18001B37C (--1-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest_attributes@@Vtest_data_basic@tip2@@@detail.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002DCE0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z @ 0x18002C600 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x18002F9C8 (TestQueryData.c)
 */

void __fastcall tip2::details::shared_data<0,0,1>::complete_helper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v4; // r8
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v2 = *(_DWORD *)(a1 + 232) == 0;
  v6 = 0LL;
  *(_OWORD *)pv = 0LL;
  v8 = 0LL;
  if ( !v2 )
    a2 = (unsigned int)a2 | 8;
  v4 = *(unsigned int *)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 240);
  *(_QWORD *)(a1 + 240) = 0LL;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v5, a2, v4, &v6) )
  {
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( !pv[1] )
      *(_DWORD *)(a1 + 184) = pv[0];
    tip2::details::shared_data<0,0,1>::evaluate_and_report(a1, v8);
  }
  CoTaskMemFree(pv[1]);
}
