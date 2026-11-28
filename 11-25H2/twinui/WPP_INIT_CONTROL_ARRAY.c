/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18003F68C
 * Callers:
 *     DllMain @ 0x18003F3F0 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1804CEB68 = 1LL;
  qword_1804CEB60 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1804CEB78;
  qword_1804CEB78 = (__int64)&qword_1804CEBA0;
  qword_1804CEBA0 = (__int64)&qword_1804CEBC8;
  qword_1804CEBC8 = (__int64)&qword_1804CEBF0;
  result = &qword_1804CEC18;
  qword_1804CEBF0 = (__int64)&qword_1804CEC18;
  qword_1804CEB88 = 0LL;
  qword_1804CEB90 = 1LL;
  qword_1804CEBB0 = 0LL;
  qword_1804CEBB8 = 1LL;
  qword_1804CEBD8 = 0LL;
  qword_1804CEBE0 = 1LL;
  qword_1804CEC00 = 0LL;
  qword_1804CEC08 = 1LL;
  qword_1804CEC28 = 0LL;
  qword_1804CEC18 = 0LL;
  qword_1804CEC30 = 1LL;
  return result;
}
