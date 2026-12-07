/*
 * XREFs of RIMSetContactEndState
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

int __fastcall RIMSetContactEndState(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbx
  __int64 v9; // rdi
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  int result; // eax

  v5 = a2 + 2368;
  v9 = 2LL;
  if ( !*(_QWORD *)(a1 + 800) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2097);
  }
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2099);
  }
  v10 = (_OWORD *)v5;
  v11 = (_OWORD *)(a2 + 2648);
  do
  {
    *v10 = *v11;
    v10[1] = v11[1];
    v10[2] = v11[2];
    v10[3] = v11[3];
    v10[4] = v11[4];
    v10[5] = v11[5];
    v10[6] = v11[6];
    v10 += 8;
    v12 = v11[7];
    v11 += 8;
    *(v10 - 1) = v12;
    --v9;
  }
  while ( v9 );
  *v10 = *v11;
  *((_QWORD *)v10 + 2) = *((_QWORD *)v11 + 2);
  *(_DWORD *)(v5 + 48) = 0;
  *(_WORD *)(v5 + 58) = 0;
  result = *(_DWORD *)(v5 + 76) & 0x2000000;
  *(_DWORD *)(v5 + 128) = a4;
  *(_QWORD *)(v5 + 144) = a3;
  *(_DWORD *)(v5 + 76) = result;
  if ( a5 )
  {
    result |= 0x8000u;
    *(_DWORD *)(v5 + 76) = result;
  }
  *(_DWORD *)(v5 + 164) = 0;
  return result;
}
