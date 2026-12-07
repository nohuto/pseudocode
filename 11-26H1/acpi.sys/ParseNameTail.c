/*
 * XREFs of ParseNameTail
 * Callers:
 *     ParseArg
 *     ParseName
 *     ParseObjName
 *     ParseOpcode
 *     ParseSuperName
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall ParseNameTail(__int64 a1, char **a2, _BYTE *a3)
{
  __int64 v6; // r9
  char *v7; // rcx
  char v8; // dl
  int v9; // ebp
  unsigned int v10; // edx
  _BYTE *v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // r10
  __int64 result; // rax
  int v15; // r11d
  unsigned int v16; // edx
  _BYTE *v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // r10
  const char *v20; // r8
  char *v21; // rax

  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  v7 = *a2;
  v8 = **a2;
  if ( v8 )
  {
    if ( v8 == 47 )
    {
      v21 = v7 + 1;
      v7 += 2;
      *a2 = v21;
      v9 = (unsigned __int8)*v21;
      *a2 = v7;
      if ( (_BYTE)v9 )
      {
        goto LABEL_7;
      }
      return 0LL;
    }
    else
    {
      if ( v8 == 46 )
      {
        ++v7;
        v9 = 2;
        *a2 = v7;
      }
      else
      {
        v9 = 1;
      }
LABEL_7:
      while ( (unsigned __int64)(unsigned int)v6 + 4 < 0x100 )
      {
        v10 = 256 - v6;
        if ( (_DWORD)v6 != 256 )
        {
          v11 = &a3[(unsigned int)v6];
          if ( v10 <= 0x7FFFFFFF )
          {
            v12 = 4LL;
            v13 = v10;
            do
            {
              if ( !v12 )
              {
                break;
              }
              if ( !*v7 )
              {
                break;
              }
              *v11++ = *v7++;
              --v12;
              --v13;
            }
            while ( v13 );
            v11 = (_BYTE *)((__PAIR128__((unsigned __int64)v11, v13) - 1) >> 64);
          }
          *v11 = 0;
        }
        *a2 += 4;
        v7 = *a2;
        if ( !--v9 )
        {
          return 0LL;
        }
        v15 = v6 + 5;
        if ( (unsigned int)(v6 + 5) >= 0x100 )
        {
          LODWORD(v6) = v6 + 4;
        }
        else
        {
          v16 = 252 - v6;
          if ( (_DWORD)v6 != 252 )
          {
            v17 = &a3[(unsigned int)(v6 + 4)];
            if ( v16 <= 0x7FFFFFFF )
            {
              v18 = 2147483646LL;
              v19 = v16;
              v20 = ".";
              do
              {
                if ( !v18 )
                {
                  break;
                }
                if ( !*v20 )
                {
                  break;
                }
                *v17++ = *v20++;
                --v18;
                --v19;
              }
              while ( v19 );
              v17 = (_BYTE *)((__PAIR128__((unsigned __int64)v17, v19) - 1) >> 64);
            }
            *v17 = 0;
          }
          v7 = *a2;
          LODWORD(v6) = v15;
        }
      }
      LogError(-1073741562);
      AcpiDiagTraceAmlError(a1, -1073741562);
      PrintDebugMessage(0x82u, a3, 0LL, 0LL, 0LL);
      return 3221225734LL;
    }
  }
  else
  {
    result = 0LL;
    *a2 = v7 + 1;
  }
  return result;
}
