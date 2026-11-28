/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800584E8
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18005927C (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180059478 (--0Metadata@bond@@QEAA@XZ.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800E47A8 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::string(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  return result;
}
