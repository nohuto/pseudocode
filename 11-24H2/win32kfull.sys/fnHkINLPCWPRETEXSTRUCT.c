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

__int64 __fastcall fnHkINLPCWPRETEXSTRUCT(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 Valid; // rax
  __int64 v16[3]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-30h]
  int v18; // [rsp+4Ch] [rbp-2Ch]
  __int64 v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+58h] [rbp-20h]

  v6 = a2;
  v16[0] = 0LL;
  v18 = 0;
  v10 = *((_QWORD *)PtiCurrent(a1, a2) + 66);
  if ( a1 && *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent(v9, v8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 558);
  }
  if ( *((_QWORD *)PtiCurrent(v9, v8) + 92) )
  {
    v13 = PtiCurrent(v12, v11);
    Valid = PhkNextValid(*((_QWORD *)v13 + 92));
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
    v19 = *(_QWORD *)a1;
  }
  else
  {
    v19 = 0LL;
  }
  v17 = v6;
  v16[2] = a3;
  v16[1] = a4;
  v20 = 0LL;
  v16[0] = *(_QWORD *)(v10 + 104);
  return xxxCallNextHookEx(0LL, (*(_DWORD *)v10 >> 4) & 1, (unsigned int *)v16);
}
