/*
 * XREFs of ??1?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031FEB0
 * Callers:
 *     ?Release@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@AEAAKXZ @ 0x180328978 (-Release@-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801444A0 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_TwinuiNotificationDecayShowACTest@@QEAA@XZ @ 0x1803200B4 (--1_tip_TwinuiNotificationDecayShowACTest@@QEAA@XZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>::~merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>(
        _QWORD *a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *a1 = &tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  v3 = (void *)a1[46];
  a1[46] = 0LL;
  if ( v3 )
    operator delete(v3, v2);
  _tip_TwinuiNotificationDecayShowACTest::~_tip_TwinuiNotificationDecayShowACTest((_tip_TwinuiNotificationDecayShowACTest *)(a1 + 32));
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>((__int64)(a1 + 1));
}
