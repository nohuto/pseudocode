/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18005E73C
 * Callers:
 *     DllMain @ 0x18005E260 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180744CC8 = 1LL;
  qword_180744CC0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180744CD8;
  qword_180744CD8 = (__int64)&qword_180744D00;
  qword_180744D00 = (__int64)&qword_180744D28;
  qword_180744D28 = (__int64)&qword_180744D50;
  result = &qword_180744D78;
  qword_180744D50 = (__int64)&qword_180744D78;
  qword_180744CE8 = 0LL;
  qword_180744CF0 = 1LL;
  qword_180744D10 = 0LL;
  qword_180744D18 = 1LL;
  qword_180744D38 = 0LL;
  qword_180744D40 = 1LL;
  qword_180744D60 = 0LL;
  qword_180744D68 = 1LL;
  qword_180744D88 = 0LL;
  qword_180744D78 = 0LL;
  qword_180744D90 = 1LL;
  return result;
}
