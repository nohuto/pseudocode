/*
 * XREFs of DrvReleaseHDEV
 * Callers:
 *     xxxRemoteConsoleShadowStop
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall DrvReleaseHDEV(__int64 a1)
{
  __int64 result; // rax
  Gre::Base *v3; // rcx
  __int64 *v4; // rdi
  _QWORD *i; // rcx
  __int64 v6; // rbx
  struct _GRETHREAD *v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  result = WdLogSingleEntry1(5LL, a1);
  WdLogGlobalForLineNumber = 657;
  if ( a1 )
  {
    v4 = (__int64 *)Gre::Base::Globals(v3);
    result = (__int64)SEMOBJ<19>::SEMOBJ<19>(&v9, v4);
    for ( i = (_QWORD *)v4[481]; i; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)a1 )
      {
        result = PDEV::DecrementClientReferenceCountFastOpt((__int64)i, (__int64)v4);
        break;
      }
    }
    v6 = v9;
    if ( v9 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v9);
      v7 = GreGetCurrentThreadCrossSessionCheck();
      if ( v7 )
      {
        if ( (*((_BYTE *)v7 + 27))-- == 1 )
        {
          *(_QWORD *)v7 &= ~0x80000uLL;
        }
        if ( !*(_QWORD *)v7 )
        {
          GrepOnAllLocksReleased();
        }
      }
      return GreReleaseSemaphoreExclusiveInternal(v6);
    }
  }
  return result;
}
