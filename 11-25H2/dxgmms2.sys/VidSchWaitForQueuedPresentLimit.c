/*
 * XREFs of VidSchWaitForQueuedPresentLimit
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchWaitForQueuedPresentLimit(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v10[20]; // [rsp+50h] [rbp-A8h] BYREF

  v3 = 0;
  v4 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4925;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"NULL pointer in pVidSchDevice, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( a2 >= *(_DWORD *)(v6 + 40) )
  {
    WdLogSingleEntry2(3LL, a2, -1073741811LL);
    WdLogGlobalForLineNumber = 4936;
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 200), 0, 0) )
  {
    v3 = -1071775232;
    WdLogSingleEntry2(3LL, a1, -1071775232LL);
    WdLogGlobalForLineNumber = 4947;
    return v3;
  }
  if ( *(_DWORD *)(a1 + 4LL * a2 + 1700) < *(_DWORD *)(a1 + 244) )
  {
    return v3;
  }
  if ( a3 )
  {
    memset(v10, 0, sizeof(v10));
    LODWORD(v10[2]) = 4;
    v10[3] = a1;
    LODWORD(v10[5]) = v4;
    LOBYTE(v10[19]) = 1;
    VidSchRegisterCompletionEvent(v6, (__int64)v10);
    if ( *(_DWORD *)(a1 + 4 * v4 + 1700) >= *(_DWORD *)(a1 + 244) )
    {
      v3 = VidSchWaitForCompletionEvent(v6, (__int64)v10, 2LL);
    }
    VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v6 + 2000), v10, 0LL);
    return v3;
  }
  return 3223191810LL;
}
