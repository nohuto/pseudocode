/*
 * XREFs of PpmHeteroDistributeUtilityEx
 * Callers:
 *     PpmHeteroDistributeUtility
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeAndAffinityEx2
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeXorAffinityEx2
 *     memset_0
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmParkDistributeUtilityEx
 */

char PpmHeteroDistributeUtilityEx()
{
  bool v0; // zf
  char v1; // r12
  unsigned int v2; // r13d
  __int64 v3; // rsi
  unsigned int v4; // r8d
  __int64 v5; // r15
  __int64 v6; // r9
  _WORD *v7; // rdx
  unsigned int v8; // ecx
  struct _KAFFINITY_EX *v9; // r14
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  __int64 v12; // rdi
  unsigned int v13; // r12d
  __int64 v14; // rdi
  unsigned int v15; // r15d
  __int64 v16; // rdi
  unsigned int v17; // ebx
  char v18; // di
  char v19; // r12
  __int64 *v20; // r13
  __int64 v21; // r15
  struct _KAFFINITY_EX *v22; // rcx
  unsigned __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // bl
  __int64 *v27; // r13
  unsigned __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  char v32; // [rsp+38h] [rbp-D0h]
  unsigned int i; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v34; // [rsp+40h] [rbp-C8h]
  __int128 v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  __int64 *v37; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v38; // [rsp+68h] [rbp-A0h]
  __int64 v39; // [rsp+70h] [rbp-98h]
  __int64 v40; // [rsp+78h] [rbp-90h]
  struct _KAFFINITY_EX v41; // [rsp+88h] [rbp-80h] BYREF
  struct _KAFFINITY_EX v42; // [rsp+198h] [rbp+90h] BYREF

  memset_0(&v42.8, 0, sizeof(v42.8));
  v36 = 0LL;
  v35 = 0LL;
  memset_0(&v41.8, 0, sizeof(v41.8));
  v37 = PpmCurrentProfile;
  v38 = 488LL * dword_140F0CECC;
  v0 = BYTE3(PpmCurrentProfile[v38 / 8 + 22]) == 0;
  *(_QWORD *)&v42.Count = 2097153LL;
  v1 = !v0;
  v32 = !v0;
  memset_0(&v42.8, 0, sizeof(v42.8));
  *(_QWORD *)&v41.Count = 2097153LL;
  memset_0(&v41.8, 0, sizeof(v41.8));
  v2 = 0;
  v34 = 0;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v3 = PpmParkNodes + 1296LL * v2;
      v39 = v3;
      if ( PpmHeteroPolicy == 4 )
      {
        break;
      }
      PpmParkDistributeUtilityEx(
        (struct _KAFFINITY_EX *)(v3 + 48),
        (struct _KAFFINITY_EX *)(v3 + 312),
        *(_WORD *)(v3 + 1180),
        v1,
        0,
        0LL);
LABEL_53:
      v34 = ++v2;
      if ( v2 >= PpmParkNumNodes )
      {
        return 1;
      }
    }
    v4 = 0;
    LODWORD(v5) = *(unsigned __int8 *)(v3 + 12);
    if ( (_BYTE)v5 )
    {
      v6 = *(unsigned __int8 *)(v3 + 12);
      v7 = (_WORD *)(*(_QWORD *)(v3 + 1288) + 10LL);
      do
      {
        v0 = *v7 == 0;
        v8 = v4 + 1;
        v7 += 320;
        if ( v0 )
        {
          v8 = v4;
        }
        v4 = v8;
        --v6;
      }
      while ( v6 );
      if ( v8 > 1 )
      {
        if ( !PpmHeteroParkBias )
        {
          v15 = 0;
          v9 = (struct _KAFFINITY_EX *)(v3 + 312);
          do
          {
            v16 = *(_QWORD *)(v3 + 1288) + 640LL * v15;
            KeAndAffinityEx2((struct _KAFFINITY_EX *)(v3 + 312), (struct _KAFFINITY_EX *)(v16 + 40), (__int64)&v42);
            PpmParkDistributeUtilityEx((struct _KAFFINITY_EX *)(v16 + 40), &v42, *(_WORD *)(v16 + 632), v1, 0, 0LL);
            ++v15;
          }
          while ( v15 < *(unsigned __int8 *)(v3 + 12) );
          goto LABEL_23;
        }
        if ( PpmHeteroParkBias != 1 )
        {
          if ( PpmHeteroParkBias != 2 )
          {
            if ( PpmHeteroParkBias == 3 )
            {
              v9 = (struct _KAFFINITY_EX *)(v3 + 312);
              v10 = 0;
              i = 0;
              v11 = 0;
              while ( 1 )
              {
                v12 = *(_QWORD *)(v3 + 1288) + 640LL * v11;
                KeAndAffinityEx2((struct _KAFFINITY_EX *)(v3 + 312), (struct _KAFFINITY_EX *)(v12 + 40), (__int64)&v42);
                PpmParkDistributeUtilityEx(
                  (struct _KAFFINITY_EX *)(v12 + 40),
                  &v42,
                  *(_WORD *)(v12 + 632),
                  v32,
                  v10,
                  (__int64)&i);
                if ( ++v11 >= *(unsigned __int8 *)(v3 + 12) )
                {
                  break;
                }
                v10 = i;
              }
              v2 = v34;
              goto LABEL_25;
            }
            goto LABEL_24;
          }
          v9 = (struct _KAFFINITY_EX *)(v3 + 312);
          v13 = 0;
          for ( i = 0; ; v13 = i )
          {
            v5 = (unsigned int)(v5 - 1);
            v14 = *(_QWORD *)(v3 + 1288) + 640 * v5;
            KeAndAffinityEx2((struct _KAFFINITY_EX *)(v3 + 312), (struct _KAFFINITY_EX *)(v14 + 40), (__int64)&v42);
            PpmParkDistributeUtilityEx(
              (struct _KAFFINITY_EX *)(v14 + 40),
              &v42,
              *(_WORD *)(v14 + 632),
              v32,
              v13,
              (__int64)&i);
            if ( !(_DWORD)v5 )
            {
              break;
            }
          }
LABEL_23:
          v2 = v34;
LABEL_25:
          v17 = 1;
          v18 = 0;
          v19 = 0;
          if ( *(_BYTE *)(v3 + 12) > 1u )
          {
            v20 = v37;
            do
            {
              v21 = 640LL * v17;
              v22 = (struct _KAFFINITY_EX *)(v21 + *(_QWORD *)(v3 + 1288) + 40LL);
              v40 = v21;
              if ( (unsigned int)KiSubtractAffinityEx(v22, v9, &v41, v41.Size) )
              {
                v18 = 0;
                v19 = 1;
                KeAndAffinityEx2(&v41, (struct _KAFFINITY_EX *)(v3 + 576), (__int64)&v41);
                i = 0;
                LOWORD(v36) = 0;
                *((_QWORD *)&v35 + 1) = v41.Bitmap[0];
                *(_QWORD *)&v35 = &v41;
                if ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) )
                {
                  v23 = v38;
                  do
                  {
                    v24 = *(_QWORD *)(KeGetPrcb(i) + 35264);
                    if ( v24 )
                    {
                      v18 = *((_BYTE *)v20 + v23 + 476);
                      *(_BYTE *)(v24 + 239) = v18;
                    }
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) );
                  v3 = v39;
                  v21 = v40;
                }
                KeXorAffinityEx2(&v41, (struct _KAFFINITY_EX *)(v21 + 40 + *(_QWORD *)(v3 + 1288)), &v41);
                *((_QWORD *)&v35 + 1) = v41.Bitmap[0];
                *(_QWORD *)&v35 = &v41;
                LOWORD(v36) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) )
                {
                  v25 = *(_QWORD *)(KeGetPrcb(i) + 35264);
                  if ( v25 )
                  {
                    *(_BYTE *)(v25 + 239) = 0;
                  }
                }
              }
              ++v17;
            }
            while ( v17 < *(unsigned __int8 *)(v3 + 12) );
            v2 = v34;
            if ( v19 )
            {
              v26 = 0;
              if ( !PpmPerfQosEnabled )
              {
                KiSubtractAffinityEx((struct _KAFFINITY_EX *)(*(_QWORD *)(v3 + 1288) + 40LL), v9, &v41, v41.Size);
                *((_QWORD *)&v35 + 1) = v41.Bitmap[0];
                i = 0;
                *(_QWORD *)&v35 = &v41;
                LOWORD(v36) = 0;
                if ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) )
                {
                  v27 = v37;
                  v28 = v38;
                  do
                  {
                    v29 = *(_QWORD *)(KeGetPrcb(i) + 35264);
                    if ( v29 )
                    {
                      v26 = *((_BYTE *)v27 + v28 + 475);
                      *(_BYTE *)(v29 + 238) = v26;
                    }
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) );
                  v3 = v39;
                  v2 = v34;
                }
                KeXorAffinityEx2(&v41, (struct _KAFFINITY_EX *)(*(_QWORD *)(v3 + 1288) + 40LL), &v41);
                *((_QWORD *)&v35 + 1) = v41.Bitmap[0];
                *(_QWORD *)&v35 = &v41;
                LOWORD(v36) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(&i, (unsigned __int16 **)&v35) )
                {
                  v30 = *(_QWORD *)(KeGetPrcb(i) + 35264);
                  if ( v30 )
                  {
                    *(_BYTE *)(v30 + 238) = 0;
                  }
                }
              }
              PpmEventTraceHeteroDistributeUtility(v3, v26, v18);
            }
          }
          v1 = v32;
          goto LABEL_53;
        }
      }
    }
LABEL_24:
    v9 = (struct _KAFFINITY_EX *)(v3 + 312);
    PpmParkDistributeUtilityEx(
      (struct _KAFFINITY_EX *)(v3 + 48),
      (struct _KAFFINITY_EX *)(v3 + 312),
      *(_WORD *)(v3 + 1180),
      v1,
      0,
      0LL);
    goto LABEL_25;
  }
  return 1;
}
