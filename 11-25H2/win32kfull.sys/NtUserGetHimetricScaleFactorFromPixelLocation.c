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

__int64 __fastcall NtUserGetHimetricScaleFactorFromPixelLocation(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // rdx
  int v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  ULONG64 v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int v19[5]; // [rsp+24h] [rbp-A4h] BYREF
  __int64 v20; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-80h] BYREF
  ULONG64 v22; // [rsp+50h] [rbp-78h]
  __m128i v23; // [rsp+60h] [rbp-68h] BYREF
  __m128i v24; // [rsp+70h] [rbp-58h] BYREF
  __m128i v25; // [rsp+80h] [rbp-48h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21);
  v24 = 0LL;
  v20 = 0LL;
  if ( !a1 || !a3 || !a4 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v20, 0LL) || *(_DWORD *)(v20 + 24) != 7 )
  {
    if ( (unsigned int)GetPointerDeviceRects(a1, 0LL, &v24) )
    {
      v9 = 1;
      v10 = 1;
      v19[0] = 1;
      v11 = 1;
      v18 = 1;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v13, v12) + 44480) > 1u )
      {
        v25 = *GetScreenRect(&v23);
        v14 = v24.m128i_i64[0] - v25.m128i_i64[0];
        if ( v24.m128i_i64[0] == v25.m128i_i64[0] )
        {
          v14 = v24.m128i_i64[1] - v25.m128i_i64[1];
        }
        if ( !v14 )
        {
          v15 = MonitorFromPoint(a2, 2u, 0);
          GetHimetricScaleForMonitor(v15, &v18, v19);
          v11 = v18;
          v10 = v19[0];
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
  v19[0] = 1;
  v11 = 1;
  v18 = 1;
LABEL_13:
  v16 = MmUserProbeAddress;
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
  v19[3] = 1;
LABEL_19:
  if ( v21[0] )
  {
    v16 = v22;
    --*(_DWORD *)(v22 + 28);
  }
  UserSessionSwitchLeaveCrit(v16, v8);
  return v9;
}
