/*
 * XREFs of CarLiveDump
 * Callers:
 *     CarWriteLivedump
 * Callees:
 *     CarEtwWriteLiveDumpEvent
 *     DbgkWerCaptureLiveKernelDump
 *     DifiDbgPrint
 *     ExFreePoolWithTag
 */

__int64 __fastcall CarLiveDump(_QWORD *P)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( P )
  {
    v3 = P[168];
    v4 = P[167];
    v5 = P[166];
    v6 = P[165];
    if ( *((_BYTE *)P + 1352) )
    {
      v7 = DbgkWerCaptureLiveKernelDump(
             L"VerifierExt",
             452,
             v6,
             v5,
             v4,
             v3,
             (__int64)P,
             (__int64)CarLiveDumpCallBack,
             2);
    }
    else
    {
      v7 = DbgkWerCaptureLiveKernelDump(L"VerifierExt", 452, v6, v5, v4, v3, 0LL, 0LL, 2);
    }
    v2 = v7;
    if ( v7 >= 0 )
    {
      CarEtwWriteLiveDumpEvent((__int64)P, v8, v9);
      CarPreviousDumpTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      DifiDbgPrint((int)"Livedump failed with Status code: 0x%X \n", (unsigned int)v7);
    }
    ExFreePoolWithTag(P, 'NraC');
  }
  else
  {
    v2 = -1073741811;
  }
  _InterlockedExchange(&CarLkdInProgress, 0);
  return v2;
}
