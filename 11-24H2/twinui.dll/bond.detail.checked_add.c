/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

const char *__fastcall bond::detail::checked_add(unsigned __int64 this, const char *a2)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( ~(unsigned __int64)(unsigned int)a2 < this )
  {
    std::exception::exception((std::exception *)pExceptionObject, "Offset caused pointer to overflow");
    pExceptionObject[0] = &std::logic_error::`vftable';
    throw (std::overflow_error *)pExceptionObject;
  }
  return (const char *)((unsigned int)a2 + this);
}
