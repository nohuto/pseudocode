/*
 * XREFs of VidMmSetExistingSysMemStore
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_4074656056__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidMmSetExistingSysMemStore(__int64 **a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h]

  v4 = **a1;
  if ( (*(_DWORD *)(v4 + 28) & 0x10000) == 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2276;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Invalid allocation type for the operation. 0x%p",
      (__int64)a1,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v4 + 136));
  v8 = 0;
  if ( *(_DWORD *)(v4 + 472) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2287;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Invalid call to SetExistingSysMemStore",
      2287LL,
      0LL,
      0LL,
      0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v4 + 136));
    return 3221225485LL;
  }
  if ( (unsigned int)Feature_4074656056__private_IsEnabledDeviceUsageNoInline() && *(_QWORD *)(v4 + 464) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2295;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Invalid call to SetExistingSysMemStore. Gpadl store is already set for this allocation",
      2295LL,
      0LL,
      0LL,
      0LL);
    v13 = 63498581LL;
    v14 = -1073741811;
    RtlLogUnexpectedCodepath((__int64)&v13);
    v8 = -1073741811;
  }
  else
  {
    *(_QWORD *)(v4 + 464) = a2;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v4 + 136));
  return v8;
}
