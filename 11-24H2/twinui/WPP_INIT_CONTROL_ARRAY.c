/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18003F67C
 * Callers:
 *     DllMain @ 0x18003F3E0 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1804CDB68 = 1LL;
  qword_1804CDB60 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1804CDB78;
  qword_1804CDB78 = (__int64)&qword_1804CDBA0;
  qword_1804CDBA0 = (__int64)&qword_1804CDBC8;
  qword_1804CDBC8 = (__int64)&qword_1804CDBF0;
  result = &qword_1804CDC18;
  qword_1804CDBF0 = (__int64)&qword_1804CDC18;
  qword_1804CDB88 = 0LL;
  qword_1804CDB90 = 1LL;
  qword_1804CDBB0 = 0LL;
  qword_1804CDBB8 = 1LL;
  qword_1804CDBD8 = 0LL;
  qword_1804CDBE0 = 1LL;
  qword_1804CDC00 = 0LL;
  qword_1804CDC08 = 1LL;
  qword_1804CDC28 = 0LL;
  qword_1804CDC18 = 0LL;
  qword_1804CDC30 = 1LL;
  return result;
}
