/*
 * XREFs of rimValidateFrameTransition
 * Callers:
 *     rimDispatchCompleteFrame
 *     rimFindOtherQueuedFrames
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall rimValidateFrameTransition(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v6; // r15
  unsigned int v7; // ebp
  __int64 v8; // r10
  __int64 v9; // r9
  unsigned int v10; // ebp
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int i; // r8d
  unsigned int j; // ecx
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  v2 = *(_DWORD *)(a1 + 196);
  v3 = 0;
  if ( v2 == *(_DWORD *)(a2 + 196) )
  {
    v6 = (_DWORD *)(a2 + 24);
    v7 = 0;
    if ( *(_DWORD *)(a1 + 24) )
    {
      do
      {
        v8 = *(_QWORD *)(a1 + 232);
        v9 = 232LL * v7;
        if ( (*(_DWORD *)(v9 + v8 + 28) & 0x2000006) != 0 )
        {
          for ( i = 0; i != *v6; ++i )
          {
            if ( *(_WORD *)(232LL * i + *(_QWORD *)(a2 + 232) + 8) == *(_WORD *)(v9 + v8 + 8) )
            {
              goto LABEL_7;
            }
          }
          MicrosoftTelemetryAssertTriggeredArgsKM(
            "IXPTelAssert",
            196616,
            *(unsigned __int16 *)(v9 + v8 + 8) | 0x3E40000);
        }
LABEL_7:
        ++v7;
      }
      while ( v7 != *(_DWORD *)(a1 + 24) );
    }
    v10 = 0;
    if ( *v6 )
    {
      do
      {
        v11 = *(_QWORD *)(a2 + 232);
        v12 = 232LL * v10;
        if ( (*(_DWORD *)(v12 + v11 + 28) & 0x2000006) == 0 )
        {
          for ( j = 0; j != *(_DWORD *)(a1 + 24); ++j )
          {
            v15 = *(_QWORD *)(a1 + 232);
            v16 = 232LL * j;
            if ( *(_WORD *)(v12 + v11 + 8) == *(_WORD *)(v16 + v15 + 8) )
            {
              if ( (*(_DWORD *)(v16 + v15 + 28) & 0x2000006) != 0 )
              {
                goto LABEL_10;
              }
              break;
            }
          }
          MicrosoftTelemetryAssertTriggeredArgsKM(
            "IXPTelAssert",
            196616,
            *(unsigned __int16 *)(v12 + v11 + 8) | 0x3FC0000);
        }
LABEL_10:
        ++v10;
      }
      while ( v10 != *v6 );
    }
  }
  else if ( v2 )
  {
    if ( *(_DWORD *)(a2 + 24) )
    {
      do
      {
        v17 = *(_QWORD *)(a2 + 232);
        v18 = 232LL * v3;
        if ( (*(_DWORD *)(v18 + v17 + 28) & 0x2000006) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM(
            "IXPTelAssert",
            196616,
            *(unsigned __int16 *)(v18 + v17 + 8) | 0x4070000);
        }
        ++v3;
      }
      while ( v3 != *(_DWORD *)(a2 + 24) );
    }
  }
  else if ( *(_DWORD *)(a1 + 24) )
  {
    do
    {
      v19 = *(_QWORD *)(a1 + 232);
      v20 = 232LL * v3;
      if ( (*(_DWORD *)(v20 + v19 + 28) & 0x2000006) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM(
          "IXPTelAssert",
          196616,
          *(unsigned __int16 *)(v20 + v19 + 8) | 0x4110000);
      }
      ++v3;
    }
    while ( v3 != *(_DWORD *)(a1 + 24) );
  }
}
