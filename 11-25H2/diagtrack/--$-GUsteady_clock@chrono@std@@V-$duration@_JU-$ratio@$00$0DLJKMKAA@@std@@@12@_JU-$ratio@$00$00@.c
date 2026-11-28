/*
 * XREFs of ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@_JU?$ratio@$00$00@2@@chrono@std@@YA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$00@std@@@01@@Z @ 0x1801CB990
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1801CC098 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 * Callees:
 *     ??$?G_JU?$ratio@$00$0DLJKMKAA@@std@@_JU?$ratio@$00$00@1@@chrono@std@@YA?AV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$00@std@@@01@@Z @ 0x1801CB9C8 (--$-G_JU-$ratio@$00$0DLJKMKAA@@std@@_JU-$ratio@$00$00@1@@chrono@std@@YA-AV-$duration@_JU-$ratio@.c)
 */

_QWORD *__fastcall std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v4; // r11
  _QWORD *result; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v7 = *a2;
  v3 = *(_QWORD *)std::chrono::operator-<__int64,std::ratio<1,1000000000>,__int64,std::ratio<1,1>>(&v6, &v7);
  result = v4;
  *v4 = v3;
  return result;
}
