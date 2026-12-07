/*
 * XREFs of Control_ValidateED0TrbPointerOnMismatch
 * Callers:
 *     Control_ProcessTransferEventWithED0
 * Callees:
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_DDi
 */

void __fastcall Control_ValidateED0TrbPointerOnMismatch(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  v2 = a1[22];
  v4 = *a2;
  v5 = *(_QWORD *)(v2 + 24);
  if ( *a2 < v5 || v4 >= v5 + *(unsigned int *)(v2 + 40) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = a1[7];
      v15 = *(_DWORD *)(v9 + 160);
      v12 = *(unsigned __int8 *)(a1[6] + 143);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(v9 + 88),
        2u,
        v4,
        0xFu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        v12,
        v15,
        *a2);
    }
    v8 = 4127;
    goto LABEL_12;
  }
  if ( (*(_QWORD *)(a1[5] + 736) & 0x4000000000LL) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = a1[7];
      v14 = *(_DWORD *)(v7 + 160);
      v11 = *(unsigned __int8 *)(a1[6] + 143);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(v7 + 88),
        2u,
        v4,
        0xEu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        v11,
        v14,
        *a2);
    }
    v8 = 4128;
LABEL_12:
    Controller_ReportFatalError(a1[5], 2u, v8, 0LL, a1[6], a1[7], (__int64)a1);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = a1[7];
    v13 = *(_DWORD *)(v6 + 160);
    v10 = *(unsigned __int8 *)(a1[6] + 143);
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(v6 + 88),
      3u,
      v4,
      0xDu,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      v10,
      v13,
      *a2);
  }
}
