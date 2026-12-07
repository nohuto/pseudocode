/*
 * XREFs of ParseName
 * Callers:
 *     ParseFieldConnection
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     LogError
 *     ParseNameTail
 *     PrintDebugMessage
 */

__int64 __fastcall ParseName(__int64 a1, char **a2, _BYTE *a3)
{
  char v6; // r9
  const char *v7; // r11
  __int64 v8; // r10
  __int64 v9; // r9
  _BYTE *v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rax
  char *v13; // rdx
  char v14; // cl
  __int64 v15; // rcx
  int v16; // ebp
  char *v17; // r9
  unsigned int v18; // edx
  _BYTE *v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned int v23; // edx
  _BYTE *v24; // r9
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  const char *v27; // r8
  __int64 v28; // rax
  char *v29; // rdx
  char v30; // cl
  int v31; // ebp
  unsigned int v32; // r8d
  _BYTE *v33; // rcx
  __int64 v34; // r9
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // r9
  _BYTE *v37; // rcx
  __int64 v38; // rdx
  const char *v39; // r8
  char *v40; // rcx
  __int64 v41; // r15
  const char *v42; // rcx
  __int64 v43; // r14
  _BYTE *v44; // rax
  unsigned int v45; // ecx
  char *v46; // rax
  __int64 v47; // rax

  v6 = **a2;
  if ( v6 == 92 )
  {
    v7 = "\\";
    v8 = 2147483646LL;
    v9 = 256LL;
    v10 = a3;
    do
    {
      if ( !v8 )
      {
        break;
      }
      if ( !*v7 )
      {
        break;
      }
      *v10++ = *v7++;
      --v8;
      --v9;
    }
    while ( v9 );
    v11 = 0;
    *(_BYTE *)((__PAIR128__((unsigned __int64)v10, v9) - 1) >> 64) = 0;
    v12 = -1LL;
    v13 = *a2;
    *a2 = v13 + 1;
    do
    {
      ++v12;
    }
    while ( a3[v12] );
    v14 = v13[1];
    if ( v14 )
    {
      if ( v14 != 47 )
      {
        if ( v14 == 46 )
        {
          v16 = 2;
          *a2 = v13 + 2;
          v15 = 2LL;
        }
        else
        {
          v15 = 1LL;
          v16 = 1;
        }
LABEL_12:
        v17 = &v13[v15];
        while ( (unsigned __int64)(unsigned int)v12 + 4 < 0x100 )
        {
          v18 = 256 - v12;
          if ( (_DWORD)v12 != 256 )
          {
            v19 = &a3[(unsigned int)v12];
            if ( v18 <= 0x7FFFFFFF )
            {
              v20 = 4LL;
              v21 = v18;
              do
              {
                if ( !v20 )
                {
                  break;
                }
                if ( !*v17 )
                {
                  break;
                }
                *v19++ = *v17++;
                --v20;
                --v21;
              }
              while ( v21 );
              v19 = (_BYTE *)((__PAIR128__((unsigned __int64)v19, v21) - 1) >> 64);
            }
            *v19 = 0;
          }
          *a2 += 4;
          v17 = *a2;
          if ( !--v16 )
          {
            goto LABEL_23;
          }
          if ( (unsigned int)(v12 + 5) >= 0x100 )
          {
            LODWORD(v12) = v12 + 4;
          }
          else
          {
            v23 = 252 - v12;
            if ( (_DWORD)v12 != 252 )
            {
              v24 = &a3[(unsigned int)(v12 + 4)];
              if ( v23 <= 0x7FFFFFFF )
              {
                v25 = 2147483646LL;
                v26 = v23;
                v27 = ".";
                do
                {
                  if ( !v25 )
                  {
                    break;
                  }
                  if ( !*v27 )
                  {
                    break;
                  }
                  *v24++ = *v27++;
                  --v25;
                  --v26;
                }
                while ( v26 );
                v24 = (_BYTE *)((__PAIR128__((unsigned __int64)v24, v26) - 1) >> 64);
              }
              *v24 = 0;
            }
            v17 = *a2;
            LODWORD(v12) = v12 + 5;
          }
        }
LABEL_83:
        LogError(-1073741562);
        AcpiDiagTraceAmlError(a1, -1073741562);
        PrintDebugMessage(0x82u, a3, 0LL, 0LL, 0LL);
        v11 = -1073741562;
        goto LABEL_23;
      }
      *a2 = v13 + 2;
      v16 = (unsigned __int8)v13[2];
      *a2 = v13 + 3;
      v15 = 3LL;
      if ( (_BYTE)v16 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      *a2 = v13 + 2;
    }
  }
  else if ( v6 == 94 )
  {
    v41 = 2147483646LL;
    v42 = "^";
    v43 = 256LL;
    v44 = a3;
    do
    {
      if ( !v41 )
      {
        break;
      }
      if ( !*v42 )
      {
        break;
      }
      *v44++ = *v42++;
      --v41;
      --v43;
    }
    while ( v43 );
    v45 = 1;
    *(_BYTE *)((__PAIR128__((unsigned __int64)v44, v43) - 1) >> 64) = 0;
    v46 = ++*a2;
    do
    {
      if ( *v46 != 94 )
      {
        break;
      }
      v47 = v45++;
      a3[v47] = 94;
      v46 = ++*a2;
    }
    while ( v45 < 0xFF );
    a3[v45] = 0;
    if ( **a2 == 94 )
    {
      LogError(-1073741562);
      AcpiDiagTraceAmlError(a1, -1073741562);
      PrintDebugMessage(0x81u, a3, 0LL, 0LL, 0LL);
      return 3221225734LL;
    }
    v11 = ParseNameTail(a1, a2, a3);
  }
  else
  {
    *a3 = 0;
    v11 = 0;
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( a3[v28] );
    v29 = *a2;
    v30 = *v29;
    if ( *v29 )
    {
      if ( v30 == 47 )
      {
        v40 = v29 + 1;
        v29 += 2;
        *a2 = v40;
        v31 = (unsigned __int8)*v40;
        *a2 = v29;
        if ( (_BYTE)v31 )
        {
          goto LABEL_44;
        }
        goto LABEL_23;
      }
      if ( v30 == 46 )
      {
        ++v29;
        v31 = 2;
        *a2 = v29;
      }
      else
      {
        v31 = 1;
      }
LABEL_44:
      while ( (unsigned __int64)(unsigned int)v28 + 4 < 0x100 )
      {
        v32 = 256 - v28;
        if ( (_DWORD)v28 != 256 )
        {
          v33 = &a3[(unsigned int)v28];
          if ( v32 <= 0x7FFFFFFF )
          {
            v34 = 4LL;
            v35 = v32;
            do
            {
              if ( !v34 )
              {
                break;
              }
              if ( !*v29 )
              {
                break;
              }
              *v33++ = *v29++;
              --v34;
              --v35;
            }
            while ( v35 );
            v33 = (_BYTE *)((__PAIR128__((unsigned __int64)v33, v35) - 1) >> 64);
          }
          *v33 = 0;
        }
        *a2 += 4;
        v29 = *a2;
        if ( !--v31 )
        {
          goto LABEL_23;
        }
        if ( (unsigned int)(v28 + 5) >= 0x100 )
        {
          LODWORD(v28) = v28 + 4;
        }
        else
        {
          v36 = (unsigned int)(252 - v28);
          if ( (_DWORD)v28 != 252 )
          {
            v37 = &a3[(unsigned int)(v28 + 4)];
            if ( (unsigned int)v36 <= 0x7FFFFFFF )
            {
              v38 = 2147483646LL;
              v39 = ".";
              do
              {
                if ( !v38 )
                {
                  break;
                }
                if ( !*v39 )
                {
                  break;
                }
                *v37++ = *v39++;
                --v38;
                --v36;
              }
              while ( v36 );
              v37 = (_BYTE *)((__PAIR128__((unsigned __int64)v37, v36) - 1) >> 64);
            }
            *v37 = 0;
          }
          v29 = *a2;
          LODWORD(v28) = v28 + 5;
        }
      }
      goto LABEL_83;
    }
    *a2 = v29 + 1;
  }
LABEL_23:
  if ( !v11 && (gDebugger & 0xD0) != 0 )
  {
    ConPrintf("%s", a3);
  }
  return v11;
}
