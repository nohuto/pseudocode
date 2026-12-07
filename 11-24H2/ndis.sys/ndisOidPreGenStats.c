/*
 * XREFs of ?ndisOidPreGenStats@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

unsigned __int8 __fastcall ndisOidPreGenStats(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  char v3; // cl
  unsigned __int8 result; // al
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  _QWORD *v35; // rax
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned int i; // edx
  __int64 v54; // rsi
  int v55; // eax
  unsigned int v56; // eax

  v1 = *((_QWORD *)a1 + 4);
  v3 = 0;
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFFFFFD) != 0 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    return 1;
  }
  v5 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 0;
  }
  if ( *(_BYTE *)(v5 + 32) >= 6u )
  {
    v52 = *(_QWORD *)(v5 + 4448);
    if ( v52 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 5 )
        {
          return 0;
        }
        v54 = *(_QWORD *)(v52 + 600) + 24LL * i;
        if ( *(_DWORD *)v54 == *(_DWORD *)(v1 + 32) )
        {
          break;
        }
      }
      if ( v54 )
      {
        v55 = *(_DWORD *)(v54 + 16);
        if ( v55 == -1073676265 || v55 == -1073741637 || v55 == 65537 )
        {
          *((_DWORD *)a1 + 10) = v55;
          return 1;
        }
        if ( *(_BYTE *)(v54 + 20) )
        {
          v56 = *(_DWORD *)(v54 + 4);
          if ( *(_DWORD *)(v1 + 48) >= v56 )
          {
            memmove(*(void **)(v1 + 40), *(const void **)(v54 + 8), v56);
            *(_DWORD *)(v1 + 52) = *(_DWORD *)(v54 + 4);
            *((_DWORD *)a1 + 10) = 0;
            return 1;
          }
        }
      }
      return 0;
    }
    return v3;
  }
  if ( !*(_QWORD *)(v1 + 144) )
  {
    result = 1;
    *((_DWORD *)a1 + 10) = -1073741670;
    return result;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x98u )
  {
    *(_DWORD *)(v1 + 56) = 152;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_67;
  }
  v6 = *(_DWORD *)(*(_QWORD *)(v1 + 144) + 56LL);
  if ( v6 )
  {
    *((_DWORD *)a1 + 10) = v6;
LABEL_67:
    ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
    *(_QWORD *)(v1 + 144) = 0LL;
    return 1;
  }
  v7 = *(_QWORD *)(v1 + 40);
  *(_QWORD *)v7 = 9961856LL;
  v8 = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 40LL);
  *(_DWORD *)(v7 + 4) = 16;
  *(_QWORD *)(v7 + 8) = v8;
  v9 = 0LL;
  *(_QWORD *)(v7 + 16) = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 24LL);
  *(_DWORD *)(v7 + 4) = 48;
  v10 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v11 = (_QWORD *)(*(_QWORD *)(v5 + 3152) + 16LL);
    do
    {
      v9 += v11[1] + *v11 + *(v11 - 1);
      v11 += 14;
      --v10;
    }
    while ( v10 );
  }
  *(_QWORD *)(v7 + 24) = v9;
  v12 = 0LL;
  *(_DWORD *)(v7 + 4) = 56;
  v13 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v14 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v12 += *(_QWORD *)(v14 + 33);
      v14 += 112LL;
      --v13;
    }
    while ( v13 );
  }
  *(_QWORD *)(v7 + 32) = v12;
  v15 = 0LL;
  *(_DWORD *)(v7 + 4) = 57;
  v16 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v17 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v15 += *(_QWORD *)(v17 + 41);
      v17 += 112LL;
      --v16;
    }
    while ( v16 );
  }
  *(_QWORD *)(v7 + 40) = v15;
  v18 = 0LL;
  *(_DWORD *)(v7 + 4) = 59;
  v19 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v20 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v18 += *(_QWORD *)(v20 + 49);
      v20 += 112LL;
      --v19;
    }
    while ( v19 );
  }
  *(_QWORD *)(v7 + 48) = v18;
  v21 = 0LL;
  *(_DWORD *)(v7 + 4) = 63;
  v22 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v23 = (_QWORD *)(*(_QWORD *)(v5 + 3152) + 104LL);
    do
    {
      v21 += *(v23 - 1) + *v23 + *(v23 - 2);
      v23 += 14;
      --v22;
    }
    while ( v22 );
  }
  *(_QWORD *)(v7 + 56) = v21;
  v24 = 0LL;
  *(_DWORD *)(v7 + 4) = 575;
  v25 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v26 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v24 += *(_QWORD *)(v26 + 65);
      v26 += 112LL;
      --v25;
    }
    while ( v25 );
  }
  *(_QWORD *)(v7 + 64) = v24;
  v27 = 0LL;
  *(_DWORD *)(v7 + 4) = 639;
  v28 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v29 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v27 += *(_QWORD *)(v29 + 73);
      v29 += 112LL;
      --v28;
    }
    while ( v28 );
  }
  *(_QWORD *)(v7 + 72) = v27;
  v30 = 0LL;
  *(_DWORD *)(v7 + 4) = 767;
  v31 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v32 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v30 += *(_QWORD *)(v32 + 81);
      v32 += 112LL;
      --v31;
    }
    while ( v31 );
  }
  *(_DWORD *)(v7 + 4) = 1023;
  *(_QWORD *)(v7 + 80) = v30;
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 48LL);
  v33 = 0LL;
  *(_DWORD *)(v7 + 4) = 2047;
  *(_QWORD *)(v7 + 96) = 0LL;
  v34 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v35 = (_QWORD *)(*(_QWORD *)(v5 + 3152) + 8LL);
    do
    {
      v33 += *v35;
      v35 += 14;
      --v34;
    }
    while ( v34 );
  }
  *(_QWORD *)(v7 + 104) = v33;
  v36 = 0LL;
  *(_DWORD *)(v7 + 4) = 67583;
  v37 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v38 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v36 += *(_QWORD *)(v38 + 25);
      v38 += 112LL;
      --v37;
    }
    while ( v37 );
  }
  *(_QWORD *)(v7 + 112) = v36;
  v39 = 0LL;
  *(_DWORD *)(v7 + 4) = 198655;
  v40 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v41 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v39 += *(_QWORD *)(v41 + 17);
      v41 += 112LL;
      --v40;
    }
    while ( v40 );
  }
  *(_QWORD *)(v7 + 120) = v39;
  v42 = 0LL;
  *(_DWORD *)(v7 + 4) = 460799;
  v43 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v44 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v42 += *(_QWORD *)(v44 + 89);
      v44 += 112LL;
      --v43;
    }
    while ( v43 );
  }
  *(_QWORD *)(v7 + 128) = v42;
  v45 = 0LL;
  *(_DWORD *)(v7 + 4) = 985087;
  v46 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v47 = *(_QWORD *)(v5 + 3152) - 1LL;
    do
    {
      v45 += *(_QWORD *)(v47 + 97);
      v47 += 112LL;
      --v46;
    }
    while ( v46 );
  }
  *(_QWORD *)(v7 + 136) = v45;
  v48 = 0LL;
  *(_DWORD *)(v7 + 4) = 2033663;
  v49 = *(_QWORD *)(v5 + 3152);
  v50 = ndisMaxNumberOfProcessors;
  if ( ndisMaxNumberOfProcessors )
  {
    v51 = v49 - 1;
    do
    {
      v48 += *(_QWORD *)(v51 + 105);
      v51 += 112LL;
      --v50;
    }
    while ( v50 );
  }
  *(_QWORD *)(v7 + 144) = v48;
  *(_DWORD *)(v7 + 4) = 4130815;
  *(_DWORD *)(v1 + 52) = 152;
  *((_DWORD *)a1 + 10) = 0;
  ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
  *(_QWORD *)(v1 + 144) = 0LL;
  return 1;
}
