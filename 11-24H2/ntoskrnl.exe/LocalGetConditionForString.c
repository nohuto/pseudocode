/*
 * XREFs of LocalGetConditionForString
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     __security_check_cookie
 *     AppendCondition
 *     FreeOperandValue
 *     GetConditionToken
 *     GetOperandValue
 *     GetOperatorIndexByToken
 *     IsArrayType
 *     IsValueSizeFixed
 *     iswspace
 *     memmove
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall LocalGetConditionForString(wint_t *a1, __int64 a2, const void **a3, unsigned int *a4)
{
  wint_t *v4; // r12
  const void **v6; // r15
  int v7; // esi
  unsigned int appended; // ebx
  unsigned int v9; // edi
  int v10; // r13d
  __int64 v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  _DWORD *v16; // rax
  char ConditionToken; // al
  char v18; // r12
  __int64 v19; // r15
  char v20; // r12
  unsigned int v21; // eax
  char v22; // r10
  unsigned int v23; // ebx
  __int64 v24; // r12
  _QWORD *v25; // r9
  __int64 v26; // rdi
  int v27; // eax
  wchar_t **v28; // r10
  __int64 v29; // r8
  char v30; // r11
  char v31; // r10
  __int64 i; // r8
  __int64 v33; // r8
  int v34; // r9d
  __int64 v35; // rax
  int v36; // r9d
  __int64 j; // r8
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rax
  char v41; // cl
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // r8d
  char v45; // r10
  int v46; // r9d
  unsigned int v47; // ebx
  const void **v48; // rax
  _BYTE *v49; // rax
  int OperatorIndexByToken; // eax
  PVOID v51; // rax
  PVOID v52; // rdi
  int v53; // eax
  PVOID v54; // rdi
  char v55; // cl
  char v56; // cl
  char v57; // al
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t Sizea; // [rsp+20h] [rbp-E0h]
  char v60; // [rsp+50h] [rbp-B0h]
  _BYTE v61[7]; // [rsp+51h] [rbp-AFh] BYREF
  const void **v62; // [rsp+58h] [rbp-A8h]
  int v63; // [rsp+60h] [rbp-A0h]
  unsigned int v64; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD *v65; // [rsp+68h] [rbp-98h] BYREF
  wint_t *v66; // [rsp+70h] [rbp-90h]
  _QWORD v67[33]; // [rsp+78h] [rbp-88h]

  v4 = a1;
  v66 = a1;
  v62 = a3;
  v67[0] = a2;
  v60 = 0;
  v6 = a3;
  v64 = 0;
  v65 = 0LL;
  v7 = 0;
  *(_WORD *)v61 = 0;
  appended = 0;
  v9 = 0;
  v10 = 0;
  if ( a1 && a2 && a3 && a4 )
  {
    *a3 = 0LL;
    v11 = -1LL;
    *a4 = 0;
    do
    {
      ++v11;
    }
    while ( a1[v11] );
    if ( (unsigned int)v11 < 3 || *a1 != 40 )
    {
      appended = 1336;
      goto LABEL_143;
    }
    v12 = v11 + 1;
    v13 = -1;
    if ( v12 )
    {
      v13 = v12;
    }
    *a4 = v13;
    if ( !v12 )
    {
LABEL_14:
      appended = 534;
      goto LABEL_15;
    }
    v14 = 2LL * v13;
    if ( v14 > 0xFFFFFFFF )
    {
      *a4 = -1;
      goto LABEL_14;
    }
    *a4 = v14;
    v16 = SddlpAlloc((unsigned int)v14);
    *v6 = v16;
    if ( !v16 )
    {
LABEL_109:
      appended = 8;
      goto LABEL_15;
    }
    *v16 = 2020897377;
    *(_DWORD *)&v61[3] = 4;
    while ( 1 )
    {
      if ( !*v4 )
      {
LABEL_57:
        v26 = v7;
        while ( v26 )
        {
          v57 = *((_BYTE *)v67 + v26-- + 7);
          v61[0] = v57;
          if ( v57 == -2 )
          {
            appended = 1336;
            break;
          }
          LODWORD(Size) = 1;
          appended = AppendCondition(v6, a4, (unsigned int *)&v61[3], v61, Size);
          if ( appended )
          {
            goto LABEL_15;
          }
        }
        *a4 = *(_DWORD *)&v61[3];
        *(_QWORD *)v67[0] = v4;
LABEL_15:
        if ( v65 )
        {
          FreeOperandValue(v65);
        }
        if ( *a4 != 4 && !appended )
        {
          return appended;
        }
        v6 = v62;
LABEL_143:
        if ( *v6 )
        {
          SddlpFree((void *)*v6);
          *v6 = 0LL;
          *a4 = 0;
        }
        return appended;
      }
      if ( !iswspace(*v4) )
      {
        break;
      }
      ++v4;
LABEL_53:
      v66 = v4;
    }
    if ( v7 == 255 )
    {
      appended = 1001;
      goto LABEL_15;
    }
    ConditionToken = GetConditionToken(v4, &v64);
    v18 = ConditionToken;
    if ( ConditionToken )
    {
      if ( ConditionToken == -2 )
      {
        if ( (v9 & 0xFFFFFFFC) != 0 || v9 == 2 )
        {
          goto LABEL_91;
        }
        v40 = v7;
        v9 = 1;
        ++v7;
        *((_BYTE *)&v67[1] + v40) = -2;
      }
      else
      {
        v19 = v7;
        if ( ConditionToken == -1 )
        {
          if ( !v7 || v9 == 3 || v9 == 1 )
          {
            goto LABEL_91;
          }
          v20 = *((_BYTE *)v67 + v7 + 7);
          v21 = *(_DWORD *)&v61[3];
          v22 = v60;
          v61[0] = v20 == -2;
          while ( v19 )
          {
            v22 = *((_BYTE *)v67 + v19-- + 7);
            --v7;
            v60 = v22;
            if ( v22 == -2 )
            {
              goto LABEL_55;
            }
            v23 = v21 + 1;
            if ( v21 + 1 < v21 )
            {
              goto LABEL_14;
            }
            if ( v23 > *a4 )
            {
              v51 = SddlpAlloc(v23);
              v52 = v51;
              if ( !v51 )
              {
                goto LABEL_109;
              }
              memmove(v51, *v62, *a4);
              SddlpFree((void *)*v62);
              v22 = v60;
              *v62 = v52;
              v21 = *(_DWORD *)&v61[3];
              *a4 = v23;
            }
            *(_DWORD *)&v61[3] = v23;
            *((_BYTE *)*v62 + v21) = v22;
            v21 = v23;
            appended = 0;
          }
          if ( v22 != -2 )
          {
            goto LABEL_91;
          }
LABEL_55:
          if ( !v7 )
          {
            v6 = v62;
            v4 = &v66[v64];
            goto LABEL_57;
          }
          OperatorIndexByToken = GetOperatorIndexByToken(*((_BYTE *)v67 + v7 + 7));
          if ( OperatorIndexByToken != -1
            && v20 != -2
            && *((_BYTE *)&Operators + 24 * OperatorIndexByToken + 19)
            && *((_BYTE *)&Operators + 24 * OperatorIndexByToken + 8) != 0xA2 )
          {
            goto LABEL_91;
          }
          v9 = 2;
        }
        else
        {
          v27 = GetOperatorIndexByToken(ConditionToken);
          v28 = &Operators;
          v29 = 3LL * v27;
          v63 = *((_DWORD *)&Operators + 6 * v27 + 3);
          if ( v9 != 4 && *((_BYTE *)&Operators + 24 * v27 + 18) && (v9 != 2 || !v61[0]) )
          {
            goto LABEL_91;
          }
          v30 = (char)(&Operators)[3 * v27 + 1];
          if ( v30 )
          {
            if ( v9 > 1 )
            {
              if ( v9 != 3 )
              {
                goto LABEL_91;
              }
              v53 = GetOperatorIndexByToken(*((_BYTE *)v67 + v7 + 7));
              if ( BYTE3(v28[3 * v53 + 2]) )
              {
                goto LABEL_91;
              }
            }
          }
          v31 = BYTE3(v28[v29 + 2]);
          if ( !v31 && (v9 & 0xFFFFFFFC) == 0 && v9 != 2 )
          {
            goto LABEL_91;
          }
          if ( (unsigned int)(v10 - 4) <= 1 )
          {
            goto LABEL_91;
          }
          if ( v7 && v31 )
          {
            for ( i = v7 - 1; i >= 0; i = v33 - 1 )
            {
              if ( (unsigned int)GetOperatorIndexByToken(*((_BYTE *)&v67[1] + i)) != -1 )
              {
                v35 = 3LL * (int)GetOperatorIndexByToken(*((_BYTE *)&v67[1] + v34));
                if ( !*((_BYTE *)&Operators + 8 * v35 + 19) || *((_BYTE *)&Operators + 8 * v35 + 8) == 0xA2 )
                {
                  break;
                }
                goto LABEL_91;
              }
            }
          }
          if ( v30 || (v10 = 5, !v31) )
          {
            v10 = 0;
          }
          while ( v19 )
          {
            v41 = *((_BYTE *)v67 + v19 + 7);
            if ( v41 == -2
              || (v60 = *((_BYTE *)v67 + v19 + 7),
                  v43 = GetOperatorIndexByToken(v41),
                  v46 > *((_DWORD *)&Operators + 6 * v43 + 3)) )
            {
              v42 = v7++;
              *((_BYTE *)&v67[1] + v42) = v18;
              break;
            }
            --v7;
            v47 = v44 + 1;
            --v19;
            if ( v44 + 1 < v44 )
            {
              goto LABEL_14;
            }
            if ( v47 > *a4 )
            {
              v54 = SddlpAlloc(v47);
              if ( !v54 )
              {
                goto LABEL_109;
              }
              memmove(v54, *v62, *a4);
              SddlpFree((void *)*v62);
              v48 = v62;
              v44 = *(_DWORD *)&v61[3];
              v45 = v60;
              *v62 = v54;
              *a4 = v47;
            }
            else
            {
              v48 = v62;
            }
            v49 = *v48;
            *(_DWORD *)&v61[3] = v47;
            v49[v44] = v45;
            appended = 0;
          }
          v9 = 3;
        }
        v6 = v62;
      }
      v24 = (__int64)v66;
      goto LABEL_52;
    }
    if ( (v9 & 0xFFFFFFFC) != 0 || v10 == 3 || v9 == 2 )
    {
      goto LABEL_91;
    }
    if ( !v10 )
    {
      v10 = 5;
      if ( !v7 )
      {
        v9 = 4;
        v10 = 4;
        goto LABEL_42;
      }
      v36 = v7 - 1;
      for ( j = v7 - 1; j >= 0; j = v39 - 1 )
      {
        v60 = *((_BYTE *)&v67[1] + j);
        v38 = GetOperatorIndexByToken(v60);
        if ( v38 != -1 )
        {
          v55 = *((_BYTE *)&Operators + 24 * v38 + 8);
          if ( (unsigned __int8)(v55 + 119) > 3u
            && (unsigned __int8)(v55 + 112) > 3u
            && BYTE1((&Operators)[3 * v38 + 1]) )
          {
            v10 = 4;
          }
          if ( v55 == -121 || v55 == -115 )
          {
            v61[1] = 1;
          }
          break;
        }
        --v36;
      }
      if ( v36 < 0 )
      {
        v10 = 4;
      }
    }
    v9 = v10;
LABEL_42:
    v24 = (__int64)v66;
    appended = GetOperandValue((__int64)v66, v10 == 4, 0, (__int64 *)&v65, &v64, 0, 0, 0, 0);
    if ( appended )
    {
      goto LABEL_15;
    }
    if ( v61[1] )
    {
      v61[1] = 0;
      v56 = *((_BYTE *)v65 + 1);
      if ( ((v56 + 7) & 0xFC) == 0 && v56 != -6 )
      {
LABEL_91:
        appended = 1336;
        goto LABEL_15;
      }
    }
    LODWORD(Sizea) = 1;
    appended = AppendCondition(v6, a4, (unsigned int *)&v61[3], (char *)v65 + 1, Sizea);
    if ( appended )
    {
      goto LABEL_15;
    }
    if ( !IsValueSizeFixed(*((_BYTE *)v65 + 1)) )
    {
      LODWORD(Size) = 4;
      appended = AppendCondition(v6, a4, (unsigned int *)&v61[3], (char *)v25 + 4, Size);
      if ( appended )
      {
        goto LABEL_15;
      }
      v25 = v65;
    }
    if ( *((_DWORD *)v25 + 1) )
    {
      LODWORD(Size) = *((_DWORD *)v25 + 1);
      appended = AppendCondition(v6, a4, (unsigned int *)&v61[3], (const void *)v25[1], Size);
      if ( appended )
      {
        goto LABEL_15;
      }
      v25 = v65;
    }
    FreeOperandValue(v25);
    v65 = 0LL;
    v10 = 3;
LABEL_52:
    v4 = (wint_t *)(v24 + 2LL * v64);
    goto LABEL_53;
  }
  return 87LL;
}
