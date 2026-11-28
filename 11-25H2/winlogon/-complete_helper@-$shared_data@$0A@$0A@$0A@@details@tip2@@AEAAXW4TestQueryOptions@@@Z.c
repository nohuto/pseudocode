/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1400912D8
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400556A8 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ??1?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x14008F12C (--1-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x140086F9C (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x140089600 (TestQueryData.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::complete_helper(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v2 = *(_DWORD *)(a1 + 232) == 0;
  v6 = 0LL;
  *(_OWORD *)pv = 0LL;
  v8 = 0LL;
  if ( !v2 )
    a2 |= 8u;
  v4 = *(_DWORD *)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 240);
  *(_QWORD *)(a1 + 240) = 0LL;
  if ( (unsigned int)TestQueryData(v5, a2, v4, &v6) )
  {
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( !pv[1] )
      *(_DWORD *)(a1 + 184) = pv[0];
    tip2::details::shared_data<1,0,0>::evaluate_and_report((_QWORD *)a1, v8);
  }
  CoTaskMemFree(pv[1]);
}
