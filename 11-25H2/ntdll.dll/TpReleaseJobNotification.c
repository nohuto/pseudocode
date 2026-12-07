/*
 * XREFs of TpReleaseJobNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpFree
 *     TppCleanupGroupMemberRelease
 *     TppFreeWait
 *     TppJobpRundownJob
 *     TppJobpValidateJob
 *     TppSimplepFree
 */

signed __int32 __fastcall TpReleaseJobNotification(__int64 a1)
{
  signed __int32 result; // eax
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rcx

  result = TppJobpValidateJob(a1, 1);
  if ( result )
  {
    result = TppCleanupGroupMemberRelease(a1 + 72, 1);
    if ( result )
    {
      TppJobpRundownJob(a1);
      result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
      if ( result == 1 )
      {
        v3 = **(__int64 (__fastcall ***)(__int64))(a1 + 80);
        if ( (char *)v3 == (char *)TppSimplepFree )
        {
          return TppSimplepFree((_QWORD *)(a1 + 72));
        }
        else if ( (char *)v3 == (char *)TppFreeWait )
        {
          return TppFreeWait(a1 + 72);
        }
        else
        {
          v4 = a1 + 72;
          if ( (char *)v3 == (char *)TppAlpcpFree )
          {
            return TppAlpcpFree(v4);
          }
          else
          {
            return v3(v4);
          }
        }
      }
    }
  }
  return result;
}
