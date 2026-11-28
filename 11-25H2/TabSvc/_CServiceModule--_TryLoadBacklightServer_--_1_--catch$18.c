/*
 * XREFs of _CServiceModule::_TryLoadBacklightServer_::_1_::catch$18 @ 0x180038AC6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CB94 (--1-$test_data_control@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800250FC (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18002C6AC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

__int64 __fastcall CServiceModule::_TryLoadBacklightServer_::_1_::catch_18(wil *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rbx

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 192) = v4;
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 296));
    v4 = *(_QWORD *)(a2 + 192);
  }
  tip2::details::shared_data<1,0,0>::begin_update(v4 + 8);
  *(_DWORD *)(v4 + 288) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((void **)(a2 + 192));
  return 0LL;
}
