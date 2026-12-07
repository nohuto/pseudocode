/*
 * XREFs of ProcessSuspendedEventMessage
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessSuspendedEventMessage(
        __int64 a1,
        int a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // r10d
  __int64 v8; // r11
  __int64 v9; // rax
  int v10; // ecx
  bool v11; // zf

  if ( a2 == 9 && a4 < 0x400 )
  {
    v7 = ((unsigned __int16)MessageTable[a4] >> 10) & 7;
    if ( !v7 )
    {
      return 0LL;
    }
    if ( v7 >= 2 )
    {
      if ( a3 )
      {
        v8 = *a3;
      }
      else
      {
        v8 = 0LL;
      }
      v9 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( !v9 )
            {
              v9 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 48LL);
              goto LABEL_15;
            }
            do
            {
              v9 = *(_QWORD *)(v9 + 8);
LABEL_15:
              if ( !v9 )
              {
                break;
              }
              v10 = *(_DWORD *)(v9 + 96);
            }
            while ( v10 && v10 != 9 || *(_DWORD *)(v9 + 24) != a4 || *(_QWORD *)(v9 + 16) != v8 );
            if ( !v9 )
            {
              return 1LL;
            }
          }
          while ( *(_DWORD *)(v9 + 96) != 9 || *(_QWORD *)(v9 + 104) != a1 );
          if ( v7 != 2 )
          {
            break;
          }
          if ( a5 == *(_QWORD *)(v9 + 32) )
          {
            v11 = a6 == *(_QWORD *)(v9 + 40);
LABEL_22:
            if ( v11 )
            {
              return 0LL;
            }
          }
        }
        if ( v7 != 3 )
        {
          *(_QWORD *)(v9 + 32) = a5;
LABEL_31:
          *(_QWORD *)(v9 + 40) = a6;
          return 0LL;
        }
        if ( a4 == 536 )
        {
          if ( *(_QWORD *)(v9 + 32) == a5 && (a5 & 0x8000) == 0 )
          {
            v11 = *(_QWORD *)(v9 + 40) == a6;
            goto LABEL_22;
          }
        }
        else if ( !*(_QWORD *)(v9 + 32) && !a5 )
        {
          *(_QWORD *)(v9 + 32) = 0LL;
          goto LABEL_31;
        }
      }
    }
  }
  return 1LL;
}
