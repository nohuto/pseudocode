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

__int64 __fastcall fnHkINLPCWPEXSTRUCT(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  _DWORD *v8; // rdi
  struct tagTHREADINFO *v9; // rax
  __int64 Valid; // rax
  __int64 v12[2]; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+44h] [rbp-34h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h]

  v14 = 0;
  v8 = (_DWORD *)*((_QWORD *)PtiCurrent() + 66);
  if ( a1 && (struct tagTHREADINFO *)a1[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 517);
  }
  if ( *((_QWORD *)PtiCurrent() + 92) )
  {
    v9 = PtiCurrent();
    Valid = PhkNextValid(*((_QWORD *)v9 + 92));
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
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  v13 = a2;
  v12[1] = a3;
  v12[0] = a4;
  v16 = 0LL;
  return xxxCallNextHookEx(0LL, (*v8 >> 4) & 1, (unsigned int *)v12);
}
