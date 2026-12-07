/*
 * XREFs of KeSrcuAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuInitializeTopology
 */

PKE_SRCU KeSrcuAllocate(ULONG Flags, ULONG Tag)
{
  unsigned __int8 v3; // di
  char *v4; // rbp
  unsigned int v5; // r8d
  __int64 v6; // rsi
  unsigned __int8 v7; // dl
  char *v8; // rcx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // r14
  unsigned int v13; // ecx
  __int64 v14; // r15
  _DWORD *Pool2; // rax
  __int64 v16; // rbx
  char *v18; // rax
  char *v19; // r8
  char **v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // esi
  int v23; // r9d
  __int64 v24; // r8
  _QWORD *v25; // rdx
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int8 v30; // dl
  int v31; // r11d
  unsigned int v32; // ebp
  _QWORD *v33; // r9
  __int64 v34; // rsi
  unsigned int v35; // r12d
  __int64 i; // r10
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // edx
  __int64 v41; // rax
  KIRQL v42; // al
  __int64 *v43; // rdx
  unsigned int v44; // [rsp+68h] [rbp+10h]
  unsigned int v45; // [rsp+70h] [rbp+18h]
  unsigned __int64 v46; // [rsp+78h] [rbp+20h]

  while ( !byte_140F11200 )
  {
    if ( !(unsigned int)KiSrcuInitializeTopology() )
    {
      return 0LL;
    }
  }
  v3 = byte_140F11201[0];
  v4 = &byte_140F11204;
  v5 = 0;
  v6 = (unsigned __int8)byte_140F11201[0];
  v7 = byte_140F11201[0] - 1;
  if ( byte_140F11201[0] )
  {
    v8 = &byte_140F11204;
    v9 = (unsigned __int8)byte_140F11201[0];
    do
    {
      v10 = (unsigned __int8)*v8++;
      v5 += v10;
      --v9;
    }
    while ( v9 );
  }
  v11 = (unsigned int)KeMaximumProcessors;
  v12 = v7;
  v13 = *((unsigned __int8 *)&KiSrcuState[4] + v7 + 2);
  if ( v13 > 0x20 )
  {
    v13 = 32;
  }
  v45 = v13;
  v14 = (v13 + KeMaximumProcessors - 1) / v13;
  v44 = (v13 + KeMaximumProcessors - 1) / v13;
  v46 = (unsigned __int64)(unsigned int)KeMaximumProcessors << 6;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v46 + 56 * (v5 + 3LL) + 80 * v14, 'ucRS');
  v16 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[40] = Flags;
  v18 = (char *)(Pool2 + 42);
  v19 = &v18[v46];
  *(_QWORD *)(v16 + 32) = v18;
  if ( v3 )
  {
    v20 = (char **)(v16 + 16);
    do
    {
      *v20++ = v19;
      v21 = (unsigned __int8)*v4++;
      v19 += 56 * v21;
      --v6;
    }
    while ( v6 );
  }
  v22 = *((unsigned __int8 *)&KiSrcuState[4] + v12 + 2);
  v23 = 0;
  v24 = *(_QWORD *)(v16 + 8 * v12 + 16);
  if ( (_DWORD)v11 )
  {
    v25 = (_QWORD *)(*(_QWORD *)(v16 + 32) + 40LL);
    v26 = 0LL;
    v27 = v11;
    do
    {
      *v25 = v24;
      v28 = v24 + 56;
      v25[2] = v16;
      v25 += 8;
      v29 = v26 + qword_140F11208;
      v26 += 8LL;
      *(v25 - 7) = v29;
      if ( v23 + 1 < v22 )
      {
        v28 = v24;
      }
      v23 = v23 + 1 < v22 ? v23 + 1 : 0;
      v24 = v28;
      --v27;
    }
    while ( v27 );
  }
  v30 = 1;
  *(_QWORD *)(*(_QWORD *)(v16 + 16) + 8LL) = qword_140F11210;
  if ( v3 > 1u )
  {
    do
    {
      v31 = 0;
      v32 = 0;
      v33 = *(_QWORD **)(v16 + 8LL * v30 + 16);
      v34 = KiSrcuState[v30 + 6];
      v35 = *((unsigned __int8 *)&KiSrcuState[4] + v30 + 1);
      for ( i = *(_QWORD *)(v16 + 8LL * v30 + 8);
            v32 < *((unsigned __int8 *)&KiSrcuState[4] + v30 + 4);
            v31 = v31 + 1 < v35 ? v31 + 1 : 0 )
      {
        v33[1] = v34;
        *v33 = i;
        v37 = i + 56;
        v34 += 16LL;
        v33 += 7;
        ++v32;
        if ( v31 + 1 < v35 )
        {
          v37 = i;
        }
        i = v37;
      }
      ++v30;
    }
    while ( v30 < v3 );
    LODWORD(v14) = v44;
  }
  *(_QWORD *)(v16 + 72) = v16 + 64;
  *(_QWORD *)(v16 + 64) = v16 + 64;
  *(_QWORD *)(v16 + 104) = KiSrcuFlushCompletedDpcRoutine;
  *(_DWORD *)(v16 + 80) = 282;
  *(_QWORD *)(v16 + 112) = v16;
  *(_QWORD *)(v16 + 136) = 0LL;
  *(_QWORD *)(v16 + 96) = 0LL;
  *(_DWORD *)(v16 + 144) = v14;
  *(_DWORD *)(v16 + 148) = v45;
  *(_QWORD *)(v16 + 152) = *(_QWORD *)(v16 + 8 * v12 + 16) + 56LL * *((unsigned __int8 *)&KiSrcuState[4] + v12 + 4);
  if ( (_DWORD)v14 )
  {
    v38 = 0LL;
    v39 = (unsigned int)v14;
    v40 = 0;
    do
    {
      *(_DWORD *)(*(_QWORD *)(v16 + 152) + v38 + 64) = v40;
      v40 += v45;
      v41 = *(_QWORD *)(v16 + 152);
      *(_DWORD *)(v38 + v41) = 275;
      *(_QWORD *)(v38 + v41 + 24) = &KiSrcuNotifyWorkerDpcRoutine;
      *(_QWORD *)(v38 + v41 + 32) = v16;
      *(_QWORD *)(v38 + v41 + 56) = 0LL;
      *(_QWORD *)(v38 + v41 + 16) = 0LL;
      v38 += 80LL;
      --v39;
    }
    while ( v39 );
  }
  v42 = KeAcquireSpinLockRaiseToDpc(&qword_140F111F0);
  if ( !KiSrcuState[0] )
  {
    qword_140F111E8 = (__int64)KiSrcuState;
    KiSrcuState[0] = (__int64)KiSrcuState;
  }
  v43 = (__int64 *)qword_140F111E8;
  if ( *(__int64 **)qword_140F111E8 != KiSrcuState )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v16 + 8) = qword_140F111E8;
  *(_QWORD *)v16 = KiSrcuState;
  *v43 = v16;
  qword_140F111E8 = v16;
  KeReleaseSpinLock(&qword_140F111F0, v42);
  return (PKE_SRCU)v16;
}
