/*
 * XREFs of rimSetContactKeepAliveState
 * Callers:
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimSetContactKeepAliveState(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  _DWORD *v4; // rbx
  __int64 v9; // rsi
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  int v13; // ecx
  __int64 result; // rax

  v4 = a2 + 592;
  v9 = 2LL;
  if ( !*(_QWORD *)(a1 + 800) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1959);
  }
  if ( (a2[8] & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1960);
  }
  if ( (a2[8] & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1961);
  }
  v10 = v4;
  v11 = a2 + 662;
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
  v4[12] = 0;
  *((_WORD *)v4 + 29) = 0;
  v4[32] = a4;
  *((_QWORD *)v4 + 18) = a3;
  v4[19] = a2[588];
  v13 = *(_DWORD *)(a1 + 24);
  if ( (unsigned int)(v13 - 5) > 1 )
  {
    result = (unsigned int)(v13 - 1);
    if ( (unsigned int)result > 3 )
    {
      return result;
    }
    result = (unsigned int)a2[589];
  }
  else
  {
    result = (unsigned int)a2[590];
  }
  v4[41] = 0;
  v4[40] = result;
  return result;
}
