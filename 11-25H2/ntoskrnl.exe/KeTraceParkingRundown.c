/*
 * XREFs of KeTraceParkingRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwTraceForceParkTransition
 *     EtwTraceParkTransition
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KeTraceParkingRundown(char a1)
{
  int v1; // ebp
  __int64 i; // rdi
  __int64 v3; // rsi
  char v4; // r14
  char v5; // al
  char v6; // bl
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    LOBYTE(v1) = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)&KiProcessorBlock + i);
      v4 = 0;
      KiAcquirePrcbLocksForIsolationUnit(v3, 0, (unsigned __int64 *)&v7);
      v5 = *(_BYTE *)(v3 + 35);
      if ( (v5 & 0x10) != 0 )
      {
        if ( (v5 & 8) != 0 )
        {
          v6 = 3;
          v4 = 1;
          v1 = *(_DWORD *)(*(_QWORD *)(v3 + 34544) + 336LL);
        }
        else
        {
          v6 = ((v5 & 4) != 0) + 1;
        }
      }
      else
      {
        v6 = 0;
      }
      KiReleasePrcbLocksForIsolationUnit(&v7);
      EtwTraceParkTransition(v3, v6, v6);
      if ( v4 )
      {
        EtwTraceForceParkTransition(v3, v1, 0);
      }
    }
  }
}
