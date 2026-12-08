/*
 * XREFs of PpmHeteroDistributeUtility
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmHeteroDistributeUtilityEx
 *     PpmParkDistributeUtility
 */

char PpmHeteroDistributeUtility()
{
  __int64 v1; // rax
  char v2; // r10
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // r9
  _WORD *v7; // rdx
  bool v8; // zf
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // edi
  __int64 v12; // r9
  unsigned int v13; // r8d
  unsigned int v14; // edi
  __int64 v15; // r9
  unsigned int v16; // esi
  char v17; // r12
  __int16 v18; // r13
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // [rsp+40h] [rbp-29h]
  __int64 *v34; // [rsp+48h] [rbp-21h]
  unsigned __int64 v35; // [rsp+50h] [rbp-19h]
  __int64 v36; // [rsp+58h] [rbp-11h]
  __int128 v37; // [rsp+60h] [rbp-9h] BYREF
  __int64 v38; // [rsp+70h] [rbp+7h]
  char v39; // [rsp+D0h] [rbp+67h]
  unsigned int v40; // [rsp+D8h] [rbp+6Fh] BYREF
  __int16 v41; // [rsp+E0h] [rbp+77h]
  unsigned int v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v37 = 0LL;
  v38 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    return PpmHeteroDistributeUtilityEx();
  }
  v34 = PpmCurrentProfile;
  v35 = 61LL * dword_140F0CECC;
  v1 = 0LL;
  v2 = BYTE3(PpmCurrentProfile[v35 + 22]) != 0;
  v33 = 0;
  v39 = v2;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v3 = PpmParkNodes + 1296 * v1;
      v36 = v3;
      if ( PpmHeteroPolicy == 4 )
      {
        break;
      }
      PpmParkDistributeUtility(
        *(_QWORD *)(v3 + 16),
        *(_QWORD *)(v3 + 24),
        *(_WORD *)(v3 + 4),
        *(_BYTE *)(v3 + 1180),
        v2,
        0,
        0LL);
LABEL_50:
      v2 = v39;
      v1 = ++v33;
      if ( v33 >= PpmParkNumNodes )
      {
        return 1;
      }
    }
    LODWORD(v4) = *(unsigned __int8 *)(v3 + 12);
    v5 = 0;
    if ( !(_BYTE)v4 )
    {
      goto LABEL_25;
    }
    v6 = *(unsigned __int8 *)(v3 + 12);
    v7 = (_WORD *)(*(_QWORD *)(v3 + 1288) + 10LL);
    do
    {
      v8 = *v7 == 0;
      v9 = v5 + 1;
      v7 += 320;
      if ( v8 )
      {
        v9 = v5;
      }
      v5 = v9;
      --v6;
    }
    while ( v6 );
    if ( v9 <= 1 )
    {
      goto LABEL_25;
    }
    if ( PpmHeteroParkBias )
    {
      if ( PpmHeteroParkBias == 1 )
      {
        goto LABEL_25;
      }
      if ( PpmHeteroParkBias != 2 )
      {
        if ( PpmHeteroParkBias == 3 )
        {
          v10 = 0;
          v40 = 0;
          v11 = 0;
          while ( 1 )
          {
            v12 = *(_QWORD *)(v3 + 1288) + 640LL * v11;
            PpmParkDistributeUtility(
              *(_QWORD *)(v12 + 24),
              *(_QWORD *)(v12 + 24) & *(_QWORD *)(v3 + 24),
              *(_WORD *)(v3 + 4),
              *(_BYTE *)(v12 + 632),
              v2,
              v10,
              &v40);
            if ( ++v11 >= *(unsigned __int8 *)(v3 + 12) )
            {
              break;
            }
            v10 = v40;
            v2 = v39;
          }
          goto LABEL_26;
        }
LABEL_25:
        PpmParkDistributeUtility(
          *(_QWORD *)(v3 + 16),
          *(_QWORD *)(v3 + 24),
          *(_WORD *)(v3 + 4),
          *(_BYTE *)(v3 + 1180),
          v2,
          0,
          0LL);
        goto LABEL_26;
      }
      v13 = 0;
      v40 = 0;
      while ( 1 )
      {
        v4 = (unsigned int)(v4 - 1);
        PpmParkDistributeUtility(
          *(_QWORD *)(*(_QWORD *)(v3 + 1288) + 640 * v4 + 24),
          *(_QWORD *)(*(_QWORD *)(v3 + 1288) + 640 * v4 + 24) & *(_QWORD *)(v3 + 24),
          *(_WORD *)(v3 + 4),
          *(_BYTE *)(*(_QWORD *)(v3 + 1288) + 640 * v4 + 632),
          v2,
          v13,
          &v40);
        if ( !(_DWORD)v4 )
        {
          break;
        }
        v13 = v40;
        v2 = v39;
      }
    }
    else
    {
      v14 = 0;
      do
      {
        v15 = *(_QWORD *)(v3 + 1288) + 640LL * v14;
        PpmParkDistributeUtility(
          *(_QWORD *)(v15 + 24),
          *(_QWORD *)(v15 + 24) & *(_QWORD *)(v3 + 24),
          *(_WORD *)(v3 + 4),
          *(_BYTE *)(v15 + 632),
          v2,
          0,
          0LL);
        ++v14;
        v2 = v39;
      }
      while ( v14 < *(unsigned __int8 *)(v3 + 12) );
    }
LABEL_26:
    v16 = 1;
    v17 = 0;
    v18 = *(_WORD *)(v3 + 4);
    v19 = ~*(_QWORD *)(v3 + 24);
    v41 = v18;
    LOBYTE(v40) = 0;
    if ( *(_BYTE *)(v3 + 12) > 1u )
    {
      do
      {
        v20 = v16;
        v21 = *(_QWORD *)(640LL * v16 + *(_QWORD *)(v3 + 1288) + 24);
        if ( (v21 & v19) != 0 )
        {
          v22 = *(_QWORD *)(v3 + 32);
          v42 = 0;
          *(_QWORD *)&v37 = 0LL;
          v23 = v19 & v21 & v22;
          LOBYTE(v40) = 1;
          *((_QWORD *)&v37 + 1) = v23;
          v17 = 0;
          LOWORD(v38) = v18;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) )
          {
            do
            {
              v24 = *(_QWORD *)(KeGetPrcb(v42) + 35264);
              if ( v24 )
              {
                v17 = BYTE4(v34[v35 + 59]);
                *(_BYTE *)(v24 + 239) = v17;
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) );
            v3 = v36;
            v20 = v16;
          }
          v25 = *(_QWORD *)(v3 + 1288);
          LOWORD(v38) = v18;
          *((_QWORD *)&v37 + 1) = *(_QWORD *)(640 * v20 + v25 + 24) ^ v23;
          *(_QWORD *)&v37 = 0LL;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) )
          {
            v26 = *(_QWORD *)(KeGetPrcb(v42) + 35264);
            if ( v26 )
            {
              *(_BYTE *)(v26 + 239) = 0;
            }
          }
        }
        ++v16;
      }
      while ( v16 < *(unsigned __int8 *)(v3 + 12) );
      if ( (_BYTE)v40 )
      {
        v27 = 0;
        if ( !PpmPerfQosEnabled )
        {
          v28 = *(_QWORD *)(v3 + 1288);
          v42 = 0;
          LOWORD(v38) = v18;
          *(_QWORD *)&v37 = 0LL;
          v29 = v19 & *(_QWORD *)(v28 + 24);
          *((_QWORD *)&v37 + 1) = v29;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) )
          {
            do
            {
              v30 = *(_QWORD *)(KeGetPrcb(v42) + 35264);
              if ( v30 )
              {
                v27 = BYTE3(v34[v35 + 59]);
                *(_BYTE *)(v30 + 238) = v27;
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) );
            v3 = v36;
            v18 = v41;
          }
          v31 = *(_QWORD *)(v3 + 1288);
          LOWORD(v38) = v18;
          *(_QWORD *)&v37 = 0LL;
          *((_QWORD *)&v37 + 1) = *(_QWORD *)(v31 + 24) ^ v29;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v37) )
          {
            v32 = *(_QWORD *)(KeGetPrcb(v42) + 35264);
            if ( v32 )
            {
              *(_BYTE *)(v32 + 238) = 0;
            }
          }
        }
        PpmEventTraceHeteroDistributeUtility(v3, v27, v17);
      }
    }
    goto LABEL_50;
  }
  return 1;
}
