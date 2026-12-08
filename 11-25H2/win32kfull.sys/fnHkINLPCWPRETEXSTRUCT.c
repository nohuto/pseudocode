/*
 * XREFs of fnHkINLPCWPRETEXSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 */

__int64 __fastcall fnHkINLPCWPRETEXSTRUCT(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 Valid; // rax
  __int64 v13[3]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Ch]
  __int64 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-20h]

  v13[0] = 0LL;
  v15 = 0;
  v8 = *((_QWORD *)PtiCurrent() + 66);
  if ( a1 && (struct tagTHREADINFO *)a1[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 558);
  }
  if ( *((_QWORD *)PtiCurrent() + 92) )
  {
    v9 = PtiCurrent();
    Valid = PhkNextValid(*((_QWORD *)v9 + 92), v10);
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 12 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  v14 = a2;
  v13[2] = a3;
  v13[1] = a4;
  v17 = 0LL;
  v13[0] = *(_QWORD *)(v8 + 104);
  return xxxCallNextHookEx(0LL, (*(_DWORD *)v8 >> 4) & 1, (unsigned int *)v13);
}
