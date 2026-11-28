/*
 * XREFs of IpGetReassemblyFragmentDropPercent @ 0x140175050
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142680 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IpGetReassemblyFragmentDropPercent(__int16 a1, _QWORD *a2, _QWORD *a3)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 0LL;
  v8 = 0LL;
  if ( MaximumProcessorCount )
  {
    v9 = 0LL;
    v10 = MaximumProcessorCount;
    do
    {
      v11 = qword_1402271D8;
      v9 += 256LL;
      if ( a1 != 23 )
        v11 = qword_140220828;
      v12 = *(_QWORD *)(v11 + v9 - 120);
      v13 = qword_1402271D8;
      v7 += v12;
      if ( a1 != 23 )
        v13 = qword_140220828;
      v8 += *(_QWORD *)(v13 + v9 - 104);
      --v10;
    }
    while ( v10 );
  }
  v14 = v7 - *a2;
  v15 = v8 - *a3;
  *a2 = v7;
  *a3 = v8;
  if ( v14 )
    return 100 * v15 / v14;
  else
    return 0LL;
}
