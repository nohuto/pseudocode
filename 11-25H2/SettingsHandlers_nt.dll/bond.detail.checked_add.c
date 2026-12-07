/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@I@Z
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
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
