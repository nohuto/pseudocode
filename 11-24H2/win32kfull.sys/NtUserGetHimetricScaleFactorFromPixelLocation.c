/*
 * XREFs of NtUserGetHimetricScaleFactorFromPixelLocation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     _MonitorFromPoint
 *     GetHimetricScaleForMonitor
 *     GetScreenRect
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetHimetricScaleFactorFromPixelLocation(
        AtomicExecutionCheck *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v8; // rdx
  int v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  ULONG64 v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v18[5]; // [rsp+24h] [rbp-A4h] BYREF
  __int64 v19; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-80h] BYREF
  ULONG64 v21; // [rsp+50h] [rbp-78h]
  __m128i v22; // [rsp+60h] [rbp-68h] BYREF
  __m128i v23; // [rsp+70h] [rbp-58h] BYREF
  __m128i v24; // [rsp+80h] [rbp-48h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20);
  v23 = 0LL;
  v19 = 0LL;
  if ( !a1 || !a3 || !a4 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice((__int64)a1, (__int64)&v19, 0LL) || *(_DWORD *)(v19 + 24) != 7 )
  {
    if ( (unsigned int)GetPointerDeviceRects(a1, 0LL, &v23) )
    {
      v9 = 1;
      v10 = 1;
      v18[0] = 1;
      v11 = 1;
      v17 = 1;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v12) + 44480) > 1u )
      {
        v24 = *GetScreenRect(&v22);
        v13 = v23.m128i_i64[0] - v24.m128i_i64[0];
        if ( v23.m128i_i64[0] == v24.m128i_i64[0] )
        {
          v13 = v23.m128i_i64[1] - v24.m128i_i64[1];
        }
        if ( !v13 )
        {
          v14 = MonitorFromPoint(a2, 2u, 0);
          GetHimetricScaleForMonitor(v14, &v17, v18);
          v11 = v17;
          v10 = v18[0];
        }
      }
      goto LABEL_13;
    }
LABEL_18:
    v9 = 0;
    UserSetLastError(87);
    goto LABEL_19;
  }
  v9 = 1;
  v10 = 1;
  v18[0] = 1;
  v11 = 1;
  v17 = 1;
LABEL_13:
  v15 = MmUserProbeAddress;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = v11;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_DWORD *)MmUserProbeAddress;
  }
  *a4 = v10;
  v18[3] = 1;
LABEL_19:
  if ( v20[0] )
  {
    v15 = v21;
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v8);
  return v9;
}
