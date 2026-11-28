/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@N@Z @ 0x180080A30
 * Callers:
 *     ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x1802B9A18 (--$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char.c)
 * Callees:
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180081060 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     sprintf_s @ 0x18019B830 (sprintf_s.c)
 *     _scprintf @ 0x18019B940 (_scprintf.c)
 */

char *__fastcall std::to_string(char *Buffer, double a2)
{
  __int64 v3; // rsi
  char *v4; // rdi

  v3 = scprintf("%f", a2);
  *(_OWORD *)Buffer = 0LL;
  *((_QWORD *)Buffer + 2) = 0LL;
  *((_QWORD *)Buffer + 3) = 0LL;
  std::string::_Construct<0,char>(Buffer, 0LL, v3);
  v4 = Buffer;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
    v4 = *(char **)Buffer;
  sprintf_s(v4, v3 + 1, "%f", a2);
  return Buffer;
}
