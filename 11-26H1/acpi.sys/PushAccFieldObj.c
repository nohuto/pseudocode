/*
 * XREFs of PushAccFieldObj
 * Callers:
 *     AccessFieldData
 *     PreserveWriteObj
 *     ReadFieldObj
 *     WriteFieldObj
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 */

__int64 __fastcall PushAccFieldObj(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5, unsigned int a6)
{
  unsigned int v10; // r10d
  int v11; // edi
  _QWORD *v12; // r15
  _QWORD *v13; // r14
  unsigned int v14; // edi
  KIRQL v15; // al
  __int64 v16; // r8
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rbx
  __int64 i; // rbx
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  unsigned int v24; // r8d
  unsigned int v25; // r10d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // edx
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v44; // cl
  int v45; // eax
  __int64 v46; // rcx
  _QWORD *v47; // r8
  _QWORD *v48; // r9
  _QWORD *v49; // r11
  unsigned int v50; // eax
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  __int64 *v53; // r10
  _QWORD *v54; // rdi
  _QWORD *v55; // rdi
  __int64 v56; // r10
  _QWORD *v57; // rcx
  __int64 v58; // r14
  __int64 v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // rcx
  __int64 *v62; // rcx
  __int64 **v63; // rax
  int v64; // eax
  __int64 v65; // rdx
  _QWORD *v66; // [rsp+80h] [rbp+8h] BYREF

  if ( a4[5] )
  {
    v64 = a4[7];
    v10 = v64 + 144;
    if ( v64 + 144 < (unsigned int)(v64 + 128) )
    {
      goto LABEL_46;
    }
  }
  else
  {
    v10 = 144;
  }
  if ( v10 < 0x20 )
  {
    v11 = 39;
    goto LABEL_5;
  }
  v11 = v10 + 7;
  if ( v10 + 7 < v10 )
  {
LABEL_46:
    v23 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return v23;
  }
LABEL_5:
  v12 = (_QWORD *)(a1 + 480);
  v13 = 0LL;
  v14 = v11 & 0xFFFFFFF8;
  v15 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v17 = v12;
  byte_14008BB30 = v15;
  v66 = v12;
  v18 = v12;
  v19 = 0LL;
  while ( 2 )
  {
    if ( v18 )
    {
      for ( i = v18[5]; ; i = *(_QWORD *)(v19 + 16) )
      {
        v19 = i - 16;
        if ( v18 == (_QWORD *)(v19 - 24) )
        {
          v19 = 0LL;
          goto LABEL_10;
        }
        if ( v14 <= *(_DWORD *)(v19 + 4) )
        {
          break;
        }
      }
      if ( v19 )
      {
        v46 = *(_QWORD *)(v19 + 16);
        if ( *(_QWORD *)(v46 + 8) != v19 + 16 )
        {
          goto LABEL_67;
        }
        v47 = *(_QWORD **)(v19 + 24);
        if ( *v47 != v19 + 16 )
        {
          goto LABEL_67;
        }
        *v47 = v46;
        *(_QWORD *)(v46 + 8) = v47;
        v16 = v14;
        if ( *(unsigned int *)(v19 + 4) >= (unsigned __int64)v14 + 32 )
        {
          v48 = (_QWORD *)(v14 + v19);
          *(_DWORD *)v48 = 0;
          v49 = v17 + 5;
          v50 = *(_DWORD *)(v19 + 4) - v14;
          v48[1] = v17;
          *((_DWORD *)v48 + 1) = v50;
          *(_DWORD *)(v19 + 4) = v14;
          v51 = (_QWORD *)v17[5];
          if ( v51 != v17 + 5 )
          {
            do
            {
              if ( v48 + 2 < v51 )
              {
                break;
              }
              v51 = (_QWORD *)*v51;
            }
            while ( v51 != v49 );
          }
          v52 = (_QWORD *)v51[1];
          if ( (_QWORD *)*v52 != v51 )
          {
            goto LABEL_67;
          }
          v53 = v48 + 2;
          v48[3] = v52;
          v48[2] = v51;
          *v52 = v48 + 2;
          v51[1] = v48 + 2;
          v54 = (_QWORD *)v48[2];
          if ( v54 != v49 )
          {
            v58 = *((unsigned int *)v48 + 1);
            if ( v54 - 2 == (_QWORD *)((char *)v48 + v58) )
            {
              *((_DWORD *)v48 + 1) = v58 + *((_DWORD *)v54 - 3);
              v59 = *v54;
              if ( *(_QWORD **)(*v54 + 8LL) == v54 )
              {
                v60 = (_QWORD *)v54[1];
                if ( (_QWORD *)*v60 == v54 )
                {
                  *v60 = v59;
                  *(_QWORD *)(v59 + 8) = v60;
                  goto LABEL_62;
                }
              }
LABEL_67:
              __fastfail(3u);
            }
          }
LABEL_62:
          v55 = (_QWORD *)v48[3];
          if ( v55 != v49 )
          {
            v61 = *((unsigned int *)v55 - 3);
            if ( v48 == (_QWORD *)((char *)v55 + v61 - 16) )
            {
              *((_DWORD *)v55 - 3) = *((_DWORD *)v48 + 1) + v61;
              v62 = (__int64 *)*v53;
              if ( *(__int64 **)(*v53 + 8) != v53 )
              {
                goto LABEL_67;
              }
              v63 = (__int64 **)v48[3];
              if ( *v63 != v53 )
              {
                goto LABEL_67;
              }
              *v63 = v62;
              v48 = v55 - 2;
              v62[1] = (__int64)v63;
            }
          }
          if ( v17[4] <= (unsigned __int64)v48 + *((unsigned int *)v48 + 1) )
          {
            v17[4] = v48;
            v56 = v48[2];
            if ( *(_QWORD **)(v56 + 8) != v48 + 2 )
            {
              goto LABEL_67;
            }
            v57 = (_QWORD *)v48[3];
            if ( (_QWORD *)*v57 != v48 + 2 )
            {
              goto LABEL_67;
            }
            *v57 = v56;
            *(_QWORD *)(v56 + 8) = v57;
          }
        }
        goto LABEL_15;
      }
LABEL_10:
      v13 = v18;
      if ( v14 > *((_DWORD *)v17 + 2) - *((_DWORD *)v17 + 8) )
      {
        v18 = (_QWORD *)v17[3];
        v17 = v18;
        v66 = v18;
        continue;
      }
      v19 = v17[4];
      v16 = v14;
      v17[4] = v14 + v19;
      *(_DWORD *)(v19 + 4) = v14;
      if ( v19 )
      {
        goto LABEL_15;
      }
    }
    break;
  }
  if ( v12 == gpheapGlobal )
  {
    if ( v14 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
    {
      v65 = v14 % (unsigned int)gdwGlobalHeapBlkSize;
      if ( (unsigned int)gdwGlobalHeapBlkSize * (v14 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        if ( v14 > 0x800000 )
        {
          goto LABEL_16;
        }
        LODWORD(gdwGlobalHeapBlkSize) = v14;
        v45 = NewGlobalHeap(&v66, v65, v16);
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v14 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        v45 = NewGlobalHeap(&v66, v65, v16);
      }
    }
    else
    {
      v45 = NewGlobalHeap(&v66, v17, v16);
    }
  }
  else
  {
    v45 = NewLocalHeap(&v66);
  }
  if ( !v45 )
  {
    v17 = v66;
    v16 = v14;
    v66[2] = v12;
    v13[3] = v17;
    v19 = v17[4];
    v17[4] = v14 + v19;
    *(_DWORD *)(v19 + 4) = v14;
    if ( v19 )
    {
LABEL_15:
      *(_QWORD *)(v19 + 8) = v17;
      *(_DWORD *)v19 = 1297237576;
      memset((void *)(v19 + 16), 0, v16 - 16);
    }
  }
LABEL_16:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v21 = (_DWORD *)(v19 + 16);
  if ( !v19 )
  {
    v21 = 0LL;
  }
  if ( !v21 )
  {
    goto LABEL_46;
  }
  v22 = v19 + 24;
  v23 = 0;
  v24 = 8;
  v25 = 8;
  if ( !v19 )
  {
    v22 = 8LL;
  }
  *(_QWORD *)v22 = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v21;
  v26 = v19 + 40;
  if ( !v19 )
  {
    v26 = 24LL;
  }
  *v21 = 1330004801;
  *(_QWORD *)v26 = a2;
  v27 = v19 + 48;
  if ( !v19 )
  {
    v27 = 32LL;
  }
  v28 = v19 + 56;
  *(_QWORD *)v27 = a3;
  if ( !v19 )
  {
    v28 = 40LL;
  }
  v29 = a5;
  *(_QWORD *)v28 = a5;
  v30 = v29 + a6;
  v31 = v19 + 64;
  if ( !v19 )
  {
    v31 = 48LL;
  }
  v32 = 1;
  *(_QWORD *)v31 = v30;
  v33 = a4[3] & 0xF;
  if ( (unsigned int)(v33 - 1) <= 3 )
  {
    v44 = v33 - 1;
    v32 = 1 << v44;
    v25 = 8 << v44;
    v24 = 8 << v44;
  }
  v34 = v19 + 72;
  if ( !v19 )
  {
    v34 = 56LL;
  }
  v35 = v19 + 76;
  *(_DWORD *)v34 = v32;
  if ( !v19 )
  {
    v35 = 60LL;
  }
  *(_DWORD *)v35 = (v25 + a4[1] + a4[2] - 1) / v25;
  v36 = v19 + 80;
  v37 = 0LL;
  if ( v24 < 0x40 )
  {
    v37 = 1LL << v24;
  }
  v38 = v37 - 1;
  if ( !v19 )
  {
    v36 = 64LL;
  }
  *(_QWORD *)v36 = v38;
  v39 = v24 - a4[1];
  v40 = v19 + 88;
  if ( !v19 )
  {
    v40 = 72LL;
  }
  v41 = v19 + 92;
  *(_DWORD *)v40 = v39;
  if ( !v19 )
  {
    v41 = 76LL;
  }
  *(_DWORD *)v41 = a4[1];
  v42 = v19 + 112;
  if ( !v19 )
  {
    v42 = 96LL;
  }
  memmove((void *)v42, a4, (unsigned int)(a4[7] + 32));
  return v23;
}
