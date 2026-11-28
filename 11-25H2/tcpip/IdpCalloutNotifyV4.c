/*
 * XREFs of IdpCalloutNotifyV4 @ 0x140283AD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1401902B4 (IdpCheckAndFireStartEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x140282D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x14028310C (IdpQosDerefStaticFlow.c)
 *     IdpCheckAndFireStopEvent @ 0x140283D90 (IdpCheckAndFireStopEvent.c)
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 Buf1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h]

  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( (_DWORD)a1 )
  {
    v10 = *(_QWORD *)(v3 + 72);
    Buf1 = 0LL;
    v13 = 0LL;
    v14 = 0;
    LOBYTE(Buf1) = *(_BYTE *)(v10 + 44);
    *(_QWORD *)((char *)&Buf1 + 4) = *(unsigned int *)(v10 + 48) | 0x400000000LL;
    IdpQosDerefStaticFlow(&Buf1);
    goto LABEL_10;
  }
  if ( v3 && *(_QWORD *)(v3 + 72) && *(_DWORD *)(v3 + 64) == 11 )
  {
    v6 = IdpCheckAndFireStartEvent(0);
    v4 = v6;
    if ( !v6 )
    {
      v7 = *(_QWORD *)(a3 + 56);
      Buf1 = 0LL;
      DWORD2(Buf1) = 4;
      v8 = *(_QWORD *)(v7 + 72);
      v13 = 0LL;
      v14 = 0;
      LOBYTE(Buf1) = *(_BYTE *)(v8 + 44);
      DWORD1(Buf1) = *(_DWORD *)(v8 + 48);
      v9 = IdpQosCreateOrRefFlow(&Buf1, v8);
      v4 = v9;
      if ( v9 )
      {
        WfpReportError(v9, (int)"IdpCreateQosFlowsForPolicyV4");
LABEL_10:
        IdpCheckAndFireStopEvent(0LL);
      }
    }
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV4", -1073741811);
  }
  return WfpErrorToNtStatus(v4);
}
