/*
 * XREFs of ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x18029E4A0
 * Callers:
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x18029D604 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1802F1A10 (-HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall GetFutureFileTime(unsigned int a1, struct _FILETIME *a2)
{
  __int64 result; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  *a2 = 0LL;
  result = ULongLongMult(a1, 0x2710uLL, &v5);
  if ( (int)result >= 0 )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *(_QWORD *)&SystemTimeAsFileTime + v5 < *(_QWORD *)&SystemTimeAsFileTime )
    {
      return 2147942934LL;
    }
    else
    {
      result = 0LL;
      *a2 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + v5);
    }
  }
  return result;
}
