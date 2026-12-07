/*
 * XREFs of PopInitializeHibernateGlobals
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoDisableSleepStates
 *     PopInitHiberPersistedRegValues
 *     PopValidateWinresume
 *     PoShutdownBugCheck
 *     ZwQuerySystemInformation
 */

void PopInitializeHibernateGlobals()
{
  _DWORD *v0; // rbx
  _DWORD *Pool2; // rax
  __int64 i; // rdi
  char v3; // [rsp+50h] [rbp+20h] BYREF
  ULONG ReturnLength; // [rsp+58h] [rbp+28h] BYREF
  __int64 v5; // [rsp+60h] [rbp+30h] BYREF

  ReturnLength = 0;
  v0 = 0LL;
  v3 = 0;
  PopInitHiberPersistedRegValues();
  if ( ZwQuerySystemInformation(SystemVhdBootInformation, 0LL, 0, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'rbih');
    v0 = Pool2;
    if ( Pool2 )
    {
      if ( ZwQuerySystemInformation(SystemVhdBootInformation, Pool2, ReturnLength, &ReturnLength) >= 0 )
      {
        ReturnLength -= 2;
        if ( *(_BYTE *)v0 )
        {
          if ( v0[1] <= ReturnLength )
          {
            PopBootFromVHD = 1;
            PoDisableSleepStates(2, 8, &v5);
          }
        }
      }
    }
  }
  PopValidateWinresume(&v3);
  if ( v3 )
  {
    PoDisableSleepStates(4, 8, &v5);
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( PopHiberForceDisabledReg[i] )
    {
      if ( (int)PoDisableSleepStates(PopHiberForceDisabledReasonMap[i], 8, &v5) < 0 )
      {
        PoShutdownBugCheck(1, 0xA0u, 0x110uLL, 0LL, 0LL, 0LL);
      }
    }
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 'rbih');
  }
}
