/*
 * XREFs of UpdateKeyStateForMessage
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _anonymous_namespace_::ApplyKeyStateToQueue
 *     _guard_dispatch_icall
 */

int __fastcall UpdateKeyStateForMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  unsigned __int8 v5; // bl
  char v8; // di
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int8 v17; // dl
  unsigned __int8 v18; // r14
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned __int8 v25; // [rsp+68h] [rbp+38h] BYREF
  int v26; // [rsp+70h] [rbp+40h] BYREF
  int v27; // [rsp+78h] [rbp+48h] BYREF

  v4 = *(_DWORD *)(a2 + 24);
  v5 = 0;
  v25 = 0;
  LOBYTE(a3) = 0;
  v8 = 1;
  if ( v4 > 0x202 )
  {
    LODWORD(v10) = v4 - 516;
    if ( (_DWORD)v10 )
    {
      LODWORD(v10) = v10 - 1;
      if ( (_DWORD)v10 )
      {
        v22 = v10 - 2;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            LODWORD(v10) = v23 - 3;
            if ( (_DWORD)v10 )
            {
              if ( (_DWORD)v10 != 1 )
              {
                goto LABEL_7;
              }
              v8 = 0;
            }
            if ( *(_WORD *)(a2 + 34) == 1 )
            {
              v5 = 5;
            }
            else
            {
              if ( *(_WORD *)(a2 + 34) != 2 )
              {
                goto LABEL_7;
              }
              v5 = 6;
            }
            goto LABEL_41;
          }
          v8 = 0;
        }
        v5 = 4;
        goto LABEL_38;
      }
      v8 = 0;
    }
    v5 = 2;
LABEL_41:
    v25 = v5;
    goto LABEL_7;
  }
  if ( v4 == 514 )
  {
    v8 = 0;
LABEL_37:
    v5 = 1;
LABEL_38:
    v25 = v5;
    goto LABEL_8;
  }
  v9 = v4 - 255;
  if ( !v9 )
  {
    v26 = 0;
    v27 = 0;
    v10 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(514LL, a2, a3, a4) + 48) + 5704LL);
    if ( v10 )
    {
      LODWORD(v10) = ((__int64 (*)(void))v10)();
      if ( (v10 & 0x80000000) == 0LL )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 48) + 5712LL);
        if ( v10 )
        {
          LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int8 *, int *, int *))v10)(
                           a1,
                           a2,
                           &v25,
                           &v26,
                           &v27);
        }
      }
    }
    v5 = v25;
    v8 = v26 != 0;
    LOBYTE(a3) = v27 != 0;
    goto LABEL_7;
  }
  v19 = v9 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 3;
      if ( !v21 )
      {
        goto LABEL_34;
      }
      LODWORD(v10) = v21 - 1;
      if ( (_DWORD)v10 )
      {
        if ( (_DWORD)v10 != 252 )
        {
          goto LABEL_7;
        }
        goto LABEL_37;
      }
    }
    v8 = 0;
  }
LABEL_34:
  v5 = *(_BYTE *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 40);
  v25 = v5;
  LOBYTE(a3) = BYTE3(v10) & 1;
  if ( v5 == 16 )
  {
    v10 &= ~0x1000000uLL;
    *(_QWORD *)(a2 + 40) = v10;
  }
LABEL_7:
  if ( !v5 )
  {
    return v10;
  }
LABEL_8:
  v15 = *(_QWORD *)(a1 + 472);
  v16 = v15;
  if ( (unsigned __int8)(v5 - 16) > 2u )
  {
LABEL_11:
    LODWORD(v10) = anonymous_namespace_::ApplyKeyStateToQueue(v16, v5, v8);
    return v10;
  }
  v17 = a3 - 96 + 2 * (v5 - 16);
  v18 = v17 ^ 1;
  anonymous_namespace_::ApplyKeyStateToQueue(v15, v17, v8);
  if ( v8
    || (v10 = (unsigned __int64)v18 >> 2, ((unsigned __int8)(1 << (2 * (v18 & 3))) & *(_BYTE *)(v10 + v15 + 344)) == 0) )
  {
    v16 = v15;
    goto LABEL_11;
  }
  return v10;
}
