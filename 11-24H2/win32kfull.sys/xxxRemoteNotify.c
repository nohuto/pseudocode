/*
 * XREFs of xxxRemoteNotify
 * Callers:
 *     NtUserRemoteNotify
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxRemoteNotify(volatile void *Source, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rcx
  int Destination; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetUserGdiSessionState(Source, a2) + 40);
  if ( PsGetCurrentProcess(v5, v4, v6, v7) != v3 )
  {
    return 3221225506LL;
  }
  Destination = 0;
  RtlCopyFromUser(&Destination, Source, 4uLL);
  if ( Destination == 11 )
  {
    v9 = 0x4000000LL;
    goto LABEL_7;
  }
  if ( Destination == 12 )
  {
    v9 = 0x8000000LL;
LABEL_7:
    HYDRA_HINT(v9);
    SetConnectCompletedState(1LL);
  }
  return 0LL;
}
