/*
 * XREFs of fnHkINLPCWPEXSTRUCT
 * Callers:
 *     NtUserfnGETDBCSTEXTLENGTHS
 *     NtUserfnINLPWINDOWPOS
 *     NtUserfnINOUTLPSCROLLINFO
 *     NtUserfnINOUTLPWINDOWPOS
 *     NtUserfnINOUTSTYLECHANGE
 *     NtUserfnOUTSTRING
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 */

__int64 __fastcall fnHkINLPCWPEXSTRUCT(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 Valid; // rax
  __int64 v16[2]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+44h] [rbp-34h]
  __int64 v19; // [rsp+48h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-28h]

  v6 = a2;
  v18 = 0;
  v10 = (_DWORD *)*((_QWORD *)PtiCurrent(a1, a2) + 66);
  if ( a1 && *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent(v9, v8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 517);
  }
  if ( *((_QWORD *)PtiCurrent(v9, v8) + 92) )
  {
    v13 = PtiCurrent(v12, v11);
    Valid = PhkNextValid(*((_QWORD *)v13 + 92));
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 4 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v19 = *(_QWORD *)a1;
  }
  else
  {
    v19 = 0LL;
  }
  v17 = v6;
  v16[1] = a3;
  v16[0] = a4;
  v20 = 0LL;
  return xxxCallNextHookEx(0LL, (*v10 >> 4) & 1, (unsigned int *)v16);
}
