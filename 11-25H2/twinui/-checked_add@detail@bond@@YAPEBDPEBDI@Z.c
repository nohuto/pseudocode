/*
 * XREFs of ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x180244A78
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x180239BD0 (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801EB240 (--0exception@std@@QEAA@QEBD@Z.c)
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
