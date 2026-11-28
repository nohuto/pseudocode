/*
 * XREFs of WfpAleLookupNlSessionState @ 0x140128F30
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1401401D8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401654A0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupNlSessionState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // r9d
  __int64 *v6; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int16 v10; // ax
  __int64 v11; // rax
  __int16 v12; // r10
  bool v13; // zf

  v3 = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
  {
    v9 = *(_QWORD *)(a2 + 352);
    if ( v9 )
    {
      v3 = *(_QWORD *)(v9 + 912);
      goto LABEL_3;
    }
    v11 = *(_QWORD *)(a2 + 544);
    v12 = *(_WORD *)(a2 + 60);
    v6 = *(__int64 **)(v11 + 600);
    if ( v12 == *(_WORD *)(v11 + 60) )
    {
      if ( (_WORD)a1 == v12 )
        goto LABEL_16;
LABEL_5:
      v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleLookupNlSessionState", -1071513547);
      v5 = v8;
      if ( v8 )
        return v5;
      goto LABEL_3;
    }
    v13 = (_WORD)a1 == 2;
    goto LABEL_20;
  }
  v6 = *(__int64 **)(a2 + 600);
  if ( v6 )
  {
    v10 = *(_WORD *)(a2 + 60);
    if ( (_WORD)a1 == v10 )
    {
LABEL_16:
      v3 = *v6;
      goto LABEL_3;
    }
    if ( (_WORD)a1 == 23 )
    {
      if ( v10 == 2 )
        goto LABEL_5;
LABEL_21:
      v3 = v6[2];
      goto LABEL_3;
    }
    if ( (_WORD)a1 != 2 )
      goto LABEL_21;
    v13 = (*(_DWORD *)(a2 + 48) & 8) == 0;
LABEL_20:
    if ( !v13 )
      goto LABEL_5;
    goto LABEL_21;
  }
LABEL_3:
  *a3 = v3;
  return v5;
}
