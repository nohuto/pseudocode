/*
 * XREFs of ??0?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAA@$$QEAU012@@Z @ 0x18005874C
 * Callers:
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1800517AC (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall bond::blob::deleter<std::shared_ptr<char const>>::deleter<std::shared_ptr<char const>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  result = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  return result;
}
