/*
 * XREFs of PushScope
 * Callers:
 *     Device
 *     IfElse
 *     ParseCall
 *     ParseLoad
 *     PowerRes
 *     Processor
 *     Scope
 *     ThermalZone
 *     While
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 */

__int64 __fastcall PushScope(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v9; // rbp
  __int64 v10; // rbx
  _QWORD *v11; // rsi
  KIRQL v15; // al
  _QWORD *v16; // r10
  _QWORD *v17; // r9
  __int64 i; // rbx
  _DWORD *v19; // rdx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rdx
  unsigned int v35; // eax
  _QWORD *v36; // r9
  _QWORD *v37; // rdx
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  __int64 *v40; // r8
  _QWORD *v41; // r11
  _QWORD *v42; // r11
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rsi
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 *v49; // rcx
  __int64 **v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1 + 60;
  v10 = 0LL;
  v11 = 0LL;
  v15 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v16 = v9;
  v52 = v9;
  byte_14008BB30 = v15;
  v17 = v9;
  while ( 2 )
  {
    if ( v17 )
    {
      for ( i = v17[5]; ; i = *(_QWORD *)(v10 + 16) )
      {
        v10 = i - 16;
        if ( v17 == (_QWORD *)(v10 - 24) )
        {
          v10 = 0LL;
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v10 + 4) >= 0x60u )
        {
          break;
        }
      }
      if ( v10 )
      {
        v33 = *(_QWORD *)(v10 + 16);
        if ( *(_QWORD *)(v33 + 8) != v10 + 16 )
        {
          goto LABEL_54;
        }
        v34 = *(_QWORD **)(v10 + 24);
        if ( *v34 != v10 + 16 )
        {
          goto LABEL_54;
        }
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        v35 = *(_DWORD *)(v10 + 4);
        if ( v35 >= 0x80 )
        {
          *(_DWORD *)(v10 + 96) = 0;
          *(_DWORD *)(v10 + 100) = v35 - 96;
          v36 = v16 + 5;
          *(_QWORD *)(v10 + 104) = v16;
          v37 = (_QWORD *)(v10 + 96);
          *(_DWORD *)(v10 + 4) = 96;
          v38 = (_QWORD *)v16[5];
          if ( v38 != v16 + 5 )
          {
            do
            {
              if ( v10 + 112 < (unsigned __int64)v38 )
              {
                break;
              }
              v38 = (_QWORD *)*v38;
            }
            while ( v38 != v36 );
          }
          v39 = (_QWORD *)v38[1];
          if ( (_QWORD *)*v39 != v38 )
          {
            goto LABEL_54;
          }
          v40 = (__int64 *)(v10 + 112);
          *(_QWORD *)(v10 + 120) = v39;
          *(_QWORD *)(v10 + 112) = v38;
          *v39 = v10 + 112;
          v38[1] = v10 + 112;
          v41 = *(_QWORD **)(v10 + 112);
          if ( v41 != v36 )
          {
            v45 = *(unsigned int *)(v10 + 100);
            if ( v41 - 2 == (_QWORD *)((char *)v37 + v45) )
            {
              *(_DWORD *)(v10 + 100) = v45 + *((_DWORD *)v41 - 3);
              v46 = *v41;
              if ( *(_QWORD **)(*v41 + 8LL) == v41 )
              {
                v47 = (_QWORD *)v41[1];
                if ( (_QWORD *)*v47 == v41 )
                {
                  *v47 = v46;
                  *(_QWORD *)(v46 + 8) = v47;
                  goto LABEL_49;
                }
              }
LABEL_54:
              __fastfail(3u);
            }
          }
LABEL_49:
          v42 = *(_QWORD **)(v10 + 120);
          if ( v42 != v36 )
          {
            v48 = *((unsigned int *)v42 - 3);
            if ( (_QWORD *)v10 == (_QWORD *)((char *)v42 + v48 - 112) )
            {
              *((_DWORD *)v42 - 3) = *(_DWORD *)(v10 + 100) + v48;
              v49 = (__int64 *)*v40;
              if ( *(__int64 **)(*v40 + 8) != v40 )
              {
                goto LABEL_54;
              }
              v50 = *(__int64 ***)(v10 + 120);
              if ( *v50 != v40 )
              {
                goto LABEL_54;
              }
              *v50 = v49;
              v37 = v42 - 2;
              v49[1] = (__int64)v50;
            }
          }
          if ( v16[4] <= (unsigned __int64)v37 + *((unsigned int *)v37 + 1) )
          {
            v16[4] = v37;
            v43 = v37[2];
            if ( *(_QWORD **)(v43 + 8) != v37 + 2 )
            {
              goto LABEL_54;
            }
            v44 = (_QWORD *)v37[3];
            if ( (_QWORD *)*v44 != v37 + 2 )
            {
              goto LABEL_54;
            }
            *v44 = v43;
            *(_QWORD *)(v43 + 8) = v44;
          }
        }
        goto LABEL_11;
      }
LABEL_6:
      if ( (unsigned int)(*((_DWORD *)v16 + 2) - *((_DWORD *)v16 + 8)) < 0x60 )
      {
        v11 = v17;
        v17 = (_QWORD *)v16[3];
        v16 = v17;
        v52 = v17;
        continue;
      }
      v10 = v16[4];
      v16[4] = v10 + 96;
      *(_DWORD *)(v10 + 4) = 96;
      if ( !v10 )
      {
        v11 = v17;
        break;
      }
      goto LABEL_11;
    }
    break;
  }
  if ( v9 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0x98 )
    {
      v51 = 0x60 % (unsigned int)gdwGlobalHeapBlkSize;
      if ( (unsigned int)gdwGlobalHeapBlkSize * (0x60 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 96;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x60 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
      v32 = NewGlobalHeap(&v52, v51);
    }
    else
    {
      v32 = NewGlobalHeap(&v52);
    }
  }
  else
  {
    v32 = NewLocalHeap(&v52);
  }
  if ( !v32 )
  {
    v16 = v52;
    v52[2] = v9;
    v11[3] = v16;
    v10 = v16[4];
    v16[4] = v10 + 96;
    *(_DWORD *)(v10 + 4) = 96;
    if ( v10 )
    {
LABEL_11:
      *(_DWORD *)v10 = 1297237576;
      *(_QWORD *)(v10 + 8) = v16;
      *(_OWORD *)(v10 + 16) = 0LL;
      *(_OWORD *)(v10 + 32) = 0LL;
      *(_OWORD *)(v10 + 48) = 0LL;
      *(_OWORD *)(v10 + 64) = 0LL;
      *(_OWORD *)(v10 + 80) = 0LL;
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v19 = (_DWORD *)(v10 + 16);
  if ( !v10 )
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    v20 = 0;
    v21 = v10 + 24;
    if ( !v10 )
    {
      v21 = 8LL;
    }
    *(_QWORD *)v21 = a1[52];
    a1[52] = v19;
    v22 = v10 + 40;
    if ( !v10 )
    {
      v22 = 24LL;
    }
    *v19 = 1347371859;
    *(_QWORD *)v22 = ParseScope;
    a1[15] = a2;
    v23 = v10 + 48;
    if ( !v10 )
    {
      v23 = 32LL;
    }
    *(_QWORD *)v23 = a3;
    v24 = v10 + 56;
    if ( !v10 )
    {
      v24 = 40LL;
    }
    v25 = v10 + 64;
    *(_QWORD *)v24 = a4;
    if ( !v10 )
    {
      v25 = 48LL;
    }
    *(_QWORD *)v25 = a1[10];
    v26 = a5;
    v27 = gdwfAMLI;
    a1[10] = a5;
    if ( (v27 & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 112));
    }
    v28 = v10 + 72;
    if ( !v10 )
    {
      v28 = 56LL;
    }
    *(_QWORD *)v28 = a1[11];
    v29 = v10 + 80;
    a1[11] = a6;
    if ( !v10 )
    {
      v29 = 64LL;
    }
    *(_QWORD *)v29 = a1[40];
    v30 = v10 + 88;
    a1[40] = a7;
    if ( !v10 )
    {
      v30 = 72LL;
    }
    *(_QWORD *)v30 = a8;
  }
  else
  {
    v20 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError((__int64)a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
  }
  return v20;
}
