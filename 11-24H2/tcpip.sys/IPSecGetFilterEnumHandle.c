/*
 * XREFs of IPSecGetFilterEnumHandle
 * Callers:
 *     IPSecDetermineSecureFilterMatch
 *     IPSecIsOnlyActiveIPsec
 * Callees:
 *     __security_check_cookie
 *     IPSecBuildWfpLookup
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecGetFilterEnumHandle(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r9
  __int64 v8; // r14
  unsigned __int16 v9; // bx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rax
  _WORD v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+4Ch] [rbp-BCh]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _BYTE *v17; // [rsp+58h] [rbp-B0h]
  int v18; // [rsp+60h] [rbp-A8h]
  int v19; // [rsp+64h] [rbp-A4h]
  _BYTE v20[176]; // [rsp+68h] [rbp-A0h] BYREF

  v14[1] = 0;
  v7 = *(unsigned __int16 *)(a4 + 2);
  v8 = 0LL;
  v9 = 16;
  v19 = 0;
  if ( a1 )
  {
    v9 = 18;
  }
  IPSecBuildWfpLookup(v9, a2, *(_WORD *)a4, v7, *(_QWORD *)a3, *(unsigned int **)(a3 + 16), (__int64)v20);
  v18 = -1;
  v17 = v20;
  v15 = 0;
  v16 = 0x700000002LL;
  v14[0] = v9;
  v10 = KfdEnumLayer(v9, (__int64)v14, a6, a5);
  if ( v10 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v11, "KfdEnumLayer", v10);
    v8 = v13;
    if ( v13 )
    {
      WfpReportErrorIPSec(v13, "IPSecGetFilterEnumHandle", 685LL);
    }
  }
  return v8;
}
