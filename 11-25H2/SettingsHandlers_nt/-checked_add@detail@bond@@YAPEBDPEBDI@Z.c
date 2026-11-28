/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x1800B5CB0
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x1800A52CC (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@I@Z @ 0x180146AD8 (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@I@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x180146B1C (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@II@Z.c)
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059140 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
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
