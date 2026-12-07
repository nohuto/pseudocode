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

char __fastcall PpmHeteroDistributeUtility(__int64 a1)
{
  __int64 v2; // rax
  char v3; // r10
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // r9
  _WORD *v8; // rdx
  bool v9; // zf
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // edi
  __int64 v13; // r9
  unsigned int v14; // r8d
  unsigned int v15; // edi
  __int64 v16; // r9
  unsigned int v17; // esi
  char v18; // r12
  __int16 v19; // r13
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  char v28; // si
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // [rsp+40h] [rbp-29h]
  __int64 *v35; // [rsp+48h] [rbp-21h]
  unsigned __int64 v36; // [rsp+50h] [rbp-19h]
  __int64 v37; // [rsp+58h] [rbp-11h]
  __int128 v38; // [rsp+60h] [rbp-9h] BYREF
  __int64 v39; // [rsp+70h] [rbp+7h]
  char v40; // [rsp+D0h] [rbp+67h]
  unsigned int v41; // [rsp+D8h] [rbp+6Fh] BYREF
  __int16 v42; // [rsp+E0h] [rbp+77h]
  unsigned int v43; // [rsp+E8h] [rbp+7Fh] BYREF

  v38 = 0LL;
  v39 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    return PpmHeteroDistributeUtilityEx();
  }
  v35 = PpmCurrentProfile;
  v36 = 61LL * dword_140F0CECC;
  v2 = 0LL;
  v3 = BYTE3(PpmCurrentProfile[v36 + 22]) != 0;
  v34 = 0;
  v40 = v3;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v4 = PpmParkNodes + 1296 * v2;
      v37 = v4;
      if ( PpmHeteroPolicy == 4 )
      {
        break;
      }
      PpmParkDistributeUtility(
        *(_QWORD *)(v4 + 16),
        *(_QWORD *)(v4 + 24),
        *(_WORD *)(v4 + 4),
        *(_BYTE *)(v4 + 1180),
        v3,
        0,
        0LL);
LABEL_50:
      v3 = v40;
      v2 = ++v34;
      if ( v34 >= PpmParkNumNodes )
      {
        return 1;
      }
    }
    LODWORD(v5) = *(unsigned __int8 *)(v4 + 12);
    v6 = 0;
    if ( !(_BYTE)v5 )
    {
      goto LABEL_25;
    }
    v7 = *(unsigned __int8 *)(v4 + 12);
    v8 = (_WORD *)(*(_QWORD *)(v4 + 1288) + 10LL);
    do
    {
      v9 = *v8 == 0;
      v10 = v6 + 1;
      v8 += 320;
      if ( v9 )
      {
        v10 = v6;
      }
      v6 = v10;
      --v7;
    }
    while ( v7 );
    if ( v10 <= 1 )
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
          v11 = 0;
          v41 = 0;
          v12 = 0;
          while ( 1 )
          {
            v13 = *(_QWORD *)(v4 + 1288) + 640LL * v12;
            PpmParkDistributeUtility(
              *(_QWORD *)(v13 + 24),
              *(_QWORD *)(v13 + 24) & *(_QWORD *)(v4 + 24),
              *(_WORD *)(v4 + 4),
              *(_BYTE *)(v13 + 632),
              v3,
              v11,
              &v41);
            if ( ++v12 >= *(unsigned __int8 *)(v4 + 12) )
            {
              break;
            }
            v11 = v41;
            v3 = v40;
          }
          goto LABEL_26;
        }
LABEL_25:
        PpmParkDistributeUtility(
          *(_QWORD *)(v4 + 16),
          *(_QWORD *)(v4 + 24),
          *(_WORD *)(v4 + 4),
          *(_BYTE *)(v4 + 1180),
          v3,
          0,
          0LL);
        goto LABEL_26;
      }
      v14 = 0;
      v41 = 0;
      while ( 1 )
      {
        v5 = (unsigned int)(v5 - 1);
        PpmParkDistributeUtility(
          *(_QWORD *)(*(_QWORD *)(v4 + 1288) + 640 * v5 + 24),
          *(_QWORD *)(*(_QWORD *)(v4 + 1288) + 640 * v5 + 24) & *(_QWORD *)(v4 + 24),
          *(_WORD *)(v4 + 4),
          *(_BYTE *)(*(_QWORD *)(v4 + 1288) + 640 * v5 + 632),
          v3,
          v14,
          &v41);
        if ( !(_DWORD)v5 )
        {
          break;
        }
        v14 = v41;
        v3 = v40;
      }
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = *(_QWORD *)(v4 + 1288) + 640LL * v15;
        PpmParkDistributeUtility(
          *(_QWORD *)(v16 + 24),
          *(_QWORD *)(v16 + 24) & *(_QWORD *)(v4 + 24),
          *(_WORD *)(v4 + 4),
          *(_BYTE *)(v16 + 632),
          v3,
          0,
          0LL);
        ++v15;
        v3 = v40;
      }
      while ( v15 < *(unsigned __int8 *)(v4 + 12) );
    }
LABEL_26:
    v17 = 1;
    v18 = 0;
    v19 = *(_WORD *)(v4 + 4);
    v20 = ~*(_QWORD *)(v4 + 24);
    v42 = v19;
    LOBYTE(v41) = 0;
    if ( *(_BYTE *)(v4 + 12) > 1u )
    {
      do
      {
        v21 = v17;
        v22 = *(_QWORD *)(640LL * v17 + *(_QWORD *)(v4 + 1288) + 24);
        if ( (v22 & v20) != 0 )
        {
          v23 = *(_QWORD *)(v4 + 32);
          v43 = 0;
          *(_QWORD *)&v38 = 0LL;
          v24 = v20 & v22 & v23;
          LOBYTE(v41) = 1;
          *((_QWORD *)&v38 + 1) = v24;
          v18 = 0;
          LOWORD(v39) = v19;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) )
          {
            do
            {
              v25 = *(_QWORD *)(KeGetPrcb(v43) + 35264);
              if ( v25 )
              {
                v18 = BYTE4(v35[v36 + 59]);
                *(_BYTE *)(v25 + 239) = v18;
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) );
            v4 = v37;
            v21 = v17;
          }
          v26 = *(_QWORD *)(v4 + 1288);
          LOWORD(v39) = v19;
          *((_QWORD *)&v38 + 1) = *(_QWORD *)(640 * v21 + v26 + 24) ^ v24;
          *(_QWORD *)&v38 = 0LL;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) )
          {
            v27 = *(_QWORD *)(KeGetPrcb(v43) + 35264);
            if ( v27 )
            {
              *(_BYTE *)(v27 + 239) = 0;
            }
          }
        }
        ++v17;
      }
      while ( v17 < *(unsigned __int8 *)(v4 + 12) );
      if ( (_BYTE)v41 )
      {
        v28 = 0;
        if ( !PpmPerfQosEnabled )
        {
          v29 = *(_QWORD *)(v4 + 1288);
          v43 = 0;
          LOWORD(v39) = v19;
          *(_QWORD *)&v38 = 0LL;
          v30 = v20 & *(_QWORD *)(v29 + 24);
          *((_QWORD *)&v38 + 1) = v30;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) )
          {
            do
            {
              v31 = *(_QWORD *)(KeGetPrcb(v43) + 35264);
              if ( v31 )
              {
                v28 = BYTE3(v35[v36 + 59]);
                *(_BYTE *)(v31 + 238) = v28;
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) );
            v4 = v37;
            v19 = v42;
          }
          v32 = *(_QWORD *)(v4 + 1288);
          LOWORD(v39) = v19;
          *(_QWORD *)&v38 = 0LL;
          *((_QWORD *)&v38 + 1) = *(_QWORD *)(v32 + 24) ^ v30;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v38) )
          {
            v33 = *(_QWORD *)(KeGetPrcb(v43) + 35264);
            if ( v33 )
            {
              *(_BYTE *)(v33 + 238) = 0;
            }
          }
        }
        PpmEventTraceHeteroDistributeUtility(v4, v28, v18);
      }
    }
    goto LABEL_50;
  }
  return 1;
}
