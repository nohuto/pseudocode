/*
 * XREFs of NtUserGetPointerDeviceRects
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceRects(AtomicExecutionCheck *a1, _OWORD *a2, __m128i *a3)
{
  _BYTE *v6; // rdx
  ULONG64 v7; // rcx
  _BYTE *v8; // rdx
  int v9; // ebx
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-48h] BYREF
  ULONG64 v13; // [rsp+48h] [rbp-40h]
  __m128i v14; // [rsp+58h] [rbp-30h] BYREF

  v11 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12);
  if ( a1 && a2 && a3 && (unsigned int)GetPointerDeviceRects(a1, &v11, &v14) )
  {
    v6 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v6 = (_BYTE *)MmUserProbeAddress;
    }
    *v6 = *v6;
    v6[15] = v6[15];
    v7 = MmUserProbeAddress;
    v8 = a3;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v8 = (_BYTE *)MmUserProbeAddress;
    }
    *v8 = *v8;
    v8[15] = v8[15];
    *a2 = v11;
    *a3 = v14;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    UserSetLastError(87);
  }
  if ( v12[0] )
  {
    v7 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v8);
  return v9;
}
