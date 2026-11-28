/*
 * XREFs of TxfCheckPathComponent @ 0x1401CEA4C
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     TxfParkRequest @ 0x1401057A4 (TxfParkRequest.c)
 *     TxfLookupNextIsoName @ 0x1401CF478 (TxfLookupNextIsoName.c)
 *     TxfMatchIsoNames @ 0x1401CF530 (TxfMatchIsoNames.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD758 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupIsoName @ 0x1402552B4 (TxfLookupIsoName.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11,
        _BYTE *a12,
        _BYTE *a13)
{
  unsigned int v15; // ebx
  __int64 v16; // r15
  __int64 v17; // rdi
  _BYTE *v18; // r13
  _RTL_AVL_TABLE *v19; // rcx
  __int16 *v20; // rax
  _WORD *v21; // rbx
  _WORD *v22; // r14
  char v23; // bl
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r15
  int v28; // r12d
  __int64 v29; // rax
  __int16 v30; // ax
  int v31; // r13d
  __int16 v32; // ax
  __int16 v33; // ax
  __int64 i; // rax
  __int16 v35; // ax
  __int64 v36; // r14
  NTSTATUS v37; // edi
  _WORD *v38; // rax
  NTSTATUS matched; // eax
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  int v42; // eax
  __int16 v43; // ax
  __int64 v44; // r8
  __int16 v45; // ax
  const void *v46; // rdx
  __int64 v47; // r8
  __int16 v48; // ax
  const void *v49; // rdx
  char v51; // [rsp+58h] [rbp-B0h]
  __int64 v52; // [rsp+60h] [rbp-A8h]
  int v53; // [rsp+6Ch] [rbp-9Ch]
  PVOID RestartKey; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-88h]
  _WORD *v57; // [rsp+88h] [rbp-80h]
  __int64 Buffer; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h]
  NTSTATUS v60; // [rsp+A0h] [rbp-68h]
  __int64 *v61; // [rsp+A8h] [rbp-60h]
  __int64 v62; // [rsp+B0h] [rbp-58h]
  _WORD *v63; // [rsp+B8h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-48h]
  __int64 v66; // [rsp+118h] [rbp+10h] BYREF
  __int64 v67; // [rsp+120h] [rbp+18h]
  void **v68; // [rsp+128h] [rbp+20h]

  v68 = (void **)a4;
  v67 = a3;
  v15 = 0;
  LODWORD(v59) = 0;
  Buffer = 0LL;
  RestartKey = 0LL;
  v51 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
    goto LABEL_22;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
  v51 = 1;
  LOWORD(Buffer) = a10 != 0 ? 4 : 0;
  WORD1(Buffer) = (unsigned __int8)(*a4 >> 1);
  v59 = *((_QWORD *)a4 + 1);
  v19 = (_RTL_AVL_TABLE *)(*(_QWORD *)(a3 + 528) + 120LL);
  v63 = 0LL;
  if ( a10 )
  {
    v20 = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl(v19, &Buffer, &RestartKey);
  }
  else
  {
    RestartKey = 0LL;
    v20 = (__int16 *)RtlLookupElementGenericTableAvl(v19, &Buffer);
  }
  v21 = v20;
  if ( v20 && (v32 = *v20, v32 < 0) )
  {
    v33 = v32 & 3;
    if ( v33 == 2 )
    {
      v22 = v21;
    }
    else if ( v33 == 1 )
    {
      v22 = (_WORD *)*((_QWORD *)v21 + 1);
    }
    else
    {
      v22 = 0LL;
    }
    v57 = v22;
  }
  else
  {
    v22 = 0LL;
    v57 = 0LL;
    v21 = 0LL;
  }
  v62 = (__int64)v21;
  if ( !v21 )
  {
    v23 = 0;
    *v18 = 0;
    if ( !v16 || a10 )
    {
      v24 = v67;
    }
    else
    {
      LODWORD(v56) = 0;
      v66 = 0LL;
      v55 = 4LL;
      BYTE2(v55) = *a4 >> 1;
      v56 = *((_QWORD *)a4 + 1);
      v24 = v67;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v67 + 528), &v55, 0LL, &RestartKey, &v66);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v24 + 528), &v55, 0LL, &RestartKey, &v66) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v66 + 24) + 232LL) != v16 )
        {
          v23 = 1;
          break;
        }
      }
    }
    v25 = *(_QWORD *)(*(_QWORD *)(v24 + 528) + 64LL);
    v26 = *(_QWORD *)(v25 + 24);
    if ( v26
      && v16 != *(_QWORD *)(v26 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v42 = *(_DWORD *)(v25 + 4), (v42 & 4) != 0) || v23 || (v42 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28027Bu);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 528) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_11;
  }
  v28 = a7;
  while ( 1 )
  {
    v61 = (__int64 *)(v22 + 12);
    v17 = *((_QWORD *)v22 + 3);
    v52 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( v28 != 1 && !a5 && a6 && v28 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 2622127;
          goto LABEL_62;
        }
        goto LABEL_63;
      }
      v16 = 1LL;
      v64 = 1LL;
    }
    v29 = *((_QWORD *)v22 + 3);
    if ( v16 == *(_QWORD *)(v29 + 232) )
    {
      if ( (*(_DWORD *)(v29 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v40 = 2622161;
        goto LABEL_53;
      }
      v30 = *v21;
      v31 = *v21 & 0x10;
      LOBYTE(v66) = 0;
    }
    else
    {
      v30 = *v21;
      v31 = *v21 & 0x20;
      LOBYTE(v66) = 1;
    }
    v53 = v30 & 0x40;
    if ( v31 || !a10 )
      goto LABEL_17;
    v55 = (__int64)v21;
    v63 = v22;
    v36 = *(_QWORD *)(v67 + 528);
    v37 = 0;
    v60 = 0;
    do
    {
      v38 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v36 + 120), &RestartKey);
      v21 = v38;
      if ( !v38 )
        break;
      matched = TxfMatchIsoNames((_RTL_AVL_TABLE *)(v36 + 120), v38, &Buffer);
      v37 = matched;
      v60 = matched;
      if ( !matched )
        break;
    }
    while ( matched != -1073741197 );
    if ( v37 || !v21 || (__int16)*v21 >= 0 )
    {
      v22 = 0LL;
      v57 = 0LL;
      v21 = 0LL;
    }
    else
    {
      v43 = *v21 & 3;
      if ( v43 == 2 )
        v22 = v21;
      else
        v22 = v43 == 1 ? (_WORD *)*((_QWORD *)v21 + 1) : 0LL;
      v57 = v22;
    }
    v62 = (__int64)v21;
    if ( !v21 )
      break;
    v18 = a13;
  }
  v21 = (_WORD *)v55;
  v62 = v55;
  v22 = v63;
  v57 = v63;
  v17 = *v61;
  v52 = *v61;
LABEL_17:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 )
  {
    v35 = *v21 & 0x30;
    if ( v35 == 16 || v35 == 32 )
      TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v31 )
    {
      if ( v16 == *(_QWORD *)(*v61 + 232) )
      {
LABEL_21:
        v15 = 0;
        goto LABEL_22;
      }
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v41 = 2622333;
LABEL_62:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v41);
        }
        goto LABEL_63;
      }
      if ( *(char *)v21 >= 0 )
        goto LABEL_21;
      v44 = v16;
      v27 = a1;
      TxfReferenceTransactionForIsolation(a1, *v61, v44);
      *a11 = *((_QWORD *)v22 + 2);
      if ( v53 )
        *a12 = 1;
      if ( a10 )
      {
        v45 = *v21 & 3;
        if ( v45 )
        {
          if ( v45 == 1 )
          {
            v46 = v21 + 8;
          }
          else
          {
            v46 = v21 + 51;
            if ( v45 != 2 )
              v46 = 0LL;
          }
        }
        else
        {
          v46 = (const void *)*((_QWORD *)v21 + 1);
        }
        memmove(v68[1], v46, *(unsigned __int16 *)v68);
      }
LABEL_122:
      v15 = -1;
      goto LABEL_124;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( NtfsStatusDebugFlags )
      {
        v40 = 2622268;
        goto LABEL_53;
      }
LABEL_54:
      v17 = v52;
      goto LABEL_22;
    }
    if ( v28 != 1 && v28 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v41 = 2622306;
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( a8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v41 = 2622290;
        goto LABEL_62;
      }
LABEL_63:
      v15 = -1072103423;
      goto LABEL_54;
    }
    v15 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v40 = 2622294;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v40);
    goto LABEL_54;
  }
  if ( !v31 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v40 = 2622430;
      goto LABEL_53;
    }
    v15 = 0;
    if ( v28 != 1 && v28 != 4 && (_BYTE)v66 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v41 = 2622462;
        goto LABEL_62;
      }
      goto LABEL_63;
    }
LABEL_22:
    v24 = v67;
LABEL_11:
    v27 = a1;
    goto LABEL_140;
  }
  v47 = v16;
  v27 = a1;
  TxfReferenceTransactionForIsolation(a1, *v61, v47);
  if ( v53 )
    *a12 = 1;
  if ( !a6 || !a8 )
  {
    if ( a10 )
    {
      v48 = *v21 & 3;
      if ( v48 )
      {
        if ( v48 == 1 )
        {
          v49 = v21 + 8;
        }
        else
        {
          v49 = v21 + 51;
          if ( v48 != 2 )
            v49 = 0LL;
        }
      }
      else
      {
        v49 = (const void *)*((_QWORD *)v21 + 1);
      }
      memmove(v68[1], v49, *(unsigned __int16 *)v68);
    }
    *a11 = *((_QWORD *)v22 + 2);
    goto LABEL_122;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28042Bu);
  v15 = -1072103423;
LABEL_124:
  v17 = v52;
  v24 = v67;
LABEL_140:
  if ( !v17 )
    goto LABEL_141;
  if ( v15 != -1072103423 )
    goto LABEL_146;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_152:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_146:
    v17 = 0LL;
    goto LABEL_141;
  }
  if ( *(_DWORD *)(v17 + 436) >= 4u )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_152;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_141:
  if ( v51 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 528) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v27,
      v17,
      0,
      0,
      0,
      v15,
      (__int64)"TxfCheckPathComponent",
      (__int64)"TxfCallbacks.c",
      156);
  return v15;
}
