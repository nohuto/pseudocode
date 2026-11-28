/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18003EB9C
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18075FE18 = 1LL;
  qword_18075FE10 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18075FE28;
  qword_18075FE28 = (__int64)&qword_18075FE50;
  qword_18075FE50 = (__int64)&qword_18075FE78;
  qword_18075FE78 = (__int64)&qword_18075FEA0;
  result = &qword_18075FEC8;
  qword_18075FEA0 = (__int64)&qword_18075FEC8;
  qword_18075FE38 = 0LL;
  qword_18075FE40 = 1LL;
  qword_18075FE60 = 0LL;
  qword_18075FE68 = 1LL;
  qword_18075FE88 = 0LL;
  qword_18075FE90 = 1LL;
  qword_18075FEB0 = 0LL;
  qword_18075FEB8 = 1LL;
  qword_18075FED8 = 0LL;
  qword_18075FEC8 = 0LL;
  qword_18075FEE0 = 1LL;
  return result;
}
