/*
 * XREFs of NtfsDeleteCachedLcnAtIndex @ 0x140174840
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x140041C5C (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140044E18 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x140175160 (NtfsCompactCachedRuns.c)
 */

unsigned __int64 __fastcall NtfsDeleteCachedLcnAtIndex(
        __int64 a1,
        __int64 **a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  __int64 v5; // rsi
  int v7; // edi
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // r12
  char v11; // r10
  __int64 v12; // rdx
  int v13; // r9d
  __int64 v14; // rdx
  int v16; // r8d
  unsigned int v17; // ebp
  _DWORD *v18; // rcx
  unsigned __int16 v19; // dx
  __int64 *v20; // rax
  __int64 *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  __int16 v24; // r9
  __int64 *v25; // r10
  unsigned __int16 v26; // r8
  char v27; // r11
  unsigned __int16 v28; // dx
  unsigned int v29; // ecx
  unsigned __int16 *v30; // r8
  int v31; // r10d
  __int64 v32; // rcx
  __int64 *v33; // rsi
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  __int16 v36; // r9
  __int64 *v37; // r10
  unsigned __int16 v38; // r8
  char v39; // r11
  unsigned __int16 v40; // dx
  unsigned int v41; // ecx
  unsigned __int16 *v42; // r8
  int v43; // r10d
  unsigned __int64 result; // rax
  __int64 v45; // rcx
  _WORD *v46; // r8
  int v47; // eax
  _WORD *v48; // r8
  int v49; // eax
  unsigned __int16 v50; // dx
  int v51; // r8d
  __int64 v52; // rcx
  unsigned __int16 v53; // dx
  int v54; // r8d
  __int64 v55; // rcx
  int v56; // r8d
  __int64 v57; // rcx
  int v58; // r8d
  __int64 v59; // rcx
  unsigned __int16 v60; // [rsp+90h] [rbp+18h]

  v5 = a3;
  v7 = a4;
  v8 = a3;
  v9 = **a2;
  v10 = a2[1][3 * a3 + 1];
  v11 = 0;
  v60 = *((_WORD *)a2 + 34);
  if ( v10 )
  {
    v12 = *(_QWORD *)(v9 + 1360);
    v13 = 0;
    if ( v12 >= v10 )
      LODWORD(v12) = v10;
    v14 = (unsigned int)(v12 - 1);
    if ( _BitScanReverse((unsigned int *)&v16, v14) )
    {
      if ( ++v16 > 4 )
      {
        v13 = v16 - 4;
        v11 = v16 - 5;
      }
    }
    v17 = 16 * v13 + (((unsigned int)v14 >> v11) & 0xF);
    v18 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v18 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v18, v14, v10, v17, v14, v16, v13, v11);
      v18 = (_DWORD *)(a1 + 16);
    }
    if ( v17 >= v60 )
    {
      v17 = v60 - 1;
      if ( (!a1 || (*v18 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v18, v60, v10, v17, v60);
      }
    }
    v8 = v5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(a1, (__int64)&bitmpsup_c20473);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
    LOWORD(v17) = 0;
  }
  v19 = v5;
  --*((_WORD *)a2[3] + (unsigned __int16)v17);
  v20 = a2[1];
  --*((_WORD *)a2 + 37);
  *(_QWORD *)(v9 + 1368) -= v20[3 * v8 + 1];
  v21 = a2[4];
  do
  {
    v22 = v19++;
    v23 = 3 * v22;
    a2[1][v23 + 1] = 0LL;
    LOWORD(a2[1][v23 + 2]) = -1;
  }
  while ( v19 <= (unsigned __int16)v5 );
  while ( 1 )
  {
    v24 = *((_WORD *)a2 + 32);
    if ( !v24 )
      goto LABEL_35;
    v25 = a2[4];
    v26 = v24 - 1;
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v29 = (v26 + (unsigned int)v28) >> 1;
        if ( (unsigned __int16)v5 >= *((_WORD *)v25 + 2 * (unsigned __int16)v29) )
          break;
        if ( v28 == v26 )
          goto LABEL_24;
        v26 = (v26 + (unsigned int)v28) >> 1;
      }
      if ( (unsigned __int16)v5 <= *((_WORD *)v25 + 2 * (unsigned __int16)v29 + 1) )
        break;
      v28 = v29 + 1;
      if ( (unsigned __int16)(v29 + 1) > v26 )
        goto LABEL_24;
    }
    v27 = 1;
    v28 = (v26 + (unsigned int)v28) >> 1;
LABEL_24:
    if ( v28 == v24 )
    {
      v28 = v24 - 1;
    }
    else if ( v28 )
    {
      if ( !v27 )
      {
        v46 = (_WORD *)v25 + 2 * v28;
        v47 = (unsigned __int16)*(v46 - 1);
        if ( (unsigned __int16)v5 <= (unsigned __int16)v47 || (unsigned __int16)(*v46 - v5) > (int)v5 - v47 )
          --v28;
      }
    }
    v30 = (unsigned __int16 *)v25 + 2 * v28;
    v31 = v30[1];
    if ( v31 == (_DWORD)v5 - 1 )
    {
      v30[1] = v5;
      if ( v28 >= *((unsigned __int16 *)a2 + 32) - 1 || v30[2] != (_DWORD)v5 + 1 )
        goto LABEL_36;
      v50 = v28 + 1;
      v30[1] = v30[3];
      v51 = *((unsigned __int16 *)a2 + 32);
      if ( v50 < v51 - 1 )
      {
        v52 = (__int64)a2[4] + 4 * v50;
        memmove((void *)v52, (const void *)(v52 + 4), 4LL * (v51 - v50 - 1));
      }
      goto LABEL_70;
    }
    if ( *v30 == (_DWORD)v5 + 1 )
      break;
    if ( (unsigned __int16)v31 < (unsigned __int16)v5 )
      ++v28;
    v32 = *((unsigned __int16 *)a2 + 32);
    if ( (_DWORD)v32 != 64 )
    {
      v21 = (__int64 *)((char *)v21 + 4 * v28);
      if ( v28 < (unsigned __int16)v32 )
        memmove((char *)v21 + 4, v21, 4 * (v32 - v28));
LABEL_35:
      *(_WORD *)v21 = v5;
      *((_WORD *)v21 + 1) = v5;
      ++*((_WORD *)a2 + 32);
      goto LABEL_36;
    }
    NtfsCompactCachedRuns(64, (_DWORD)a2, (unsigned __int16)v5, (unsigned __int16)v5, 1);
  }
  *v30 = v5;
  if ( !v28 || *(v30 - 1) != (_DWORD)v5 - 1 )
    goto LABEL_36;
  *(v30 - 1) = v31;
  v56 = *((unsigned __int16 *)a2 + 32);
  if ( v28 >= v56 - 1 )
  {
LABEL_70:
    --*((_WORD *)a2 + 32);
    goto LABEL_36;
  }
  v57 = (__int64)a2[4] + 4 * v28;
  memmove((void *)v57, (const void *)(v57 + 4), 4LL * (v56 - v28 - 1));
  --*((_WORD *)a2 + 32);
LABEL_36:
  v33 = a2[5];
  v34 = v7;
  do
  {
    v35 = v34++;
    *((_WORD *)a2[2] + v35) = -1;
  }
  while ( v34 <= (unsigned __int16)v7 );
  while ( 1 )
  {
    v36 = *((_WORD *)a2 + 33);
    if ( !v36 )
    {
      result = 0LL;
LABEL_58:
      *(_WORD *)v33 = v7;
      *((_WORD *)v33 + 1) = v7;
      ++*((_WORD *)a2 + 33);
      return result;
    }
    v37 = a2[5];
    v38 = v36 - 1;
    v39 = 0;
    v40 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v41 = (v38 + (unsigned int)v40) >> 1;
        if ( (unsigned __int16)v7 >= *((_WORD *)v37 + 2 * (unsigned __int16)v41) )
          break;
        if ( v40 == v38 )
          goto LABEL_47;
        v38 = (v38 + (unsigned int)v40) >> 1;
      }
      if ( (unsigned __int16)v7 <= *((_WORD *)v37 + 2 * (unsigned __int16)v41 + 1) )
        break;
      v40 = v41 + 1;
      if ( (unsigned __int16)(v41 + 1) > v38 )
        goto LABEL_47;
    }
    v39 = 1;
    v40 = (v38 + (unsigned int)v40) >> 1;
LABEL_47:
    if ( v40 == v36 )
    {
      v40 = v36 - 1;
    }
    else if ( v40 )
    {
      if ( !v39 )
      {
        v48 = (_WORD *)v37 + 2 * v40;
        v49 = (unsigned __int16)*(v48 - 1);
        if ( (unsigned __int16)v7 <= (unsigned __int16)v49 || (unsigned __int16)(*v48 - v7) > v7 - v49 )
          --v40;
      }
    }
    v42 = (unsigned __int16 *)v37 + 2 * v40;
    v43 = v42[1];
    if ( v43 == v7 - 1 )
      break;
    result = *v42;
    if ( (_DWORD)result == v7 + 1 )
    {
      *v42 = v7;
      if ( v40 )
      {
        result = *(v42 - 1);
        if ( (_DWORD)result == v7 - 1 )
        {
          *(v42 - 1) = v43;
          v58 = *((unsigned __int16 *)a2 + 33);
          result = (unsigned int)(v58 - 1);
          if ( v40 >= (int)result )
            goto LABEL_75;
          v59 = (__int64)a2[5] + 4 * v40;
          result = (unsigned __int64)memmove((void *)v59, (const void *)(v59 + 4), 4LL * (v58 - v40 - 1));
          --*((_WORD *)a2 + 33);
        }
      }
      return result;
    }
    if ( (unsigned __int16)v43 < (unsigned __int16)v7 )
      ++v40;
    v45 = *((unsigned __int16 *)a2 + 33);
    if ( (_DWORD)v45 != 64 )
    {
      result = v40;
      v33 = (__int64 *)((char *)v33 + 4 * v40);
      if ( v40 < (unsigned __int16)v45 )
        result = (unsigned __int64)memmove((char *)v33 + 4, v33, 4 * (v45 - v40));
      goto LABEL_58;
    }
    NtfsCompactCachedRuns(64, (_DWORD)a2, (unsigned __int16)v7, (unsigned __int16)v7, 0);
  }
  v42[1] = v7;
  result = v40;
  if ( v40 < *((unsigned __int16 *)a2 + 33) - 1 )
  {
    result = v42[2];
    if ( (_DWORD)result == v7 + 1 )
    {
      v53 = v40 + 1;
      v42[1] = v42[3];
      v54 = *((unsigned __int16 *)a2 + 33);
      result = (unsigned int)(v54 - 1);
      if ( v53 < (int)result )
      {
        v55 = (__int64)a2[5] + 4 * v53;
        result = (unsigned __int64)memmove((void *)v55, (const void *)(v55 + 4), 4LL * (v54 - v53 - 1));
      }
LABEL_75:
      --*((_WORD *)a2 + 33);
    }
  }
  return result;
}
