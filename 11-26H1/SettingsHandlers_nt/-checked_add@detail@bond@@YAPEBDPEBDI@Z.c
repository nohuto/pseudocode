/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x18006181C
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x18005166C (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@I@Z @ 0x1800EA978 (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@I@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x1800EA9BC (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@II@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059C3C (--0overflow_error@std@@QEAA@PEBD@Z.c)
 */

const char *__fastcall bond::detail::checked_add(unsigned __int64 this, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( ~(unsigned __int64)(unsigned int)a2 < this )
  {
    std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "Offset caused pointer to overflow");
    throw (std::overflow_error *)pExceptionObject;
  }
  return (const char *)((unsigned int)a2 + this);
}
