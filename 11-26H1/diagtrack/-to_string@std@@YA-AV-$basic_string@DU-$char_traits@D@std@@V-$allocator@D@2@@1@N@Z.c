/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@N@Z @ 0x180045B2C
 * Callers:
 *     ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802E5C68 (--$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char.c)
 * Callees:
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180047470 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     sprintf_s @ 0x1801FFD28 (sprintf_s.c)
 *     _scprintf @ 0x1801FFE5C (_scprintf.c)
 */

__int64 __fastcall std::to_string(__int64 a1, double a2)
{
  __int64 v3; // rdi
  char *v4; // rcx

  v3 = scprintf("%f", a2);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::string::_Construct<0,char>(a1, 0LL, v3);
  v4 = (char *)a1;
  if ( *(_QWORD *)(a1 + 24) > 0xFuLL )
    v4 = *(char **)a1;
  sprintf_s(v4, v3 + 1, "%f", a2);
  return a1;
}
