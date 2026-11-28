/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1400F0234
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHashSecurityDescriptor @ 0x1400280F0 (NtfsHashSecurityDescriptor.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     Feature_3499334969__private_IsEnabledDeviceUsageNoInline @ 0x14004F250 (Feature_3499334969__private_IsEnabledDeviceUsageNoInline.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EFED8 (NtfsUpdateSecurityIndexes.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMapStream @ 0x1401CE840 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r13
  PVOID v6; // r8
  PVOID v7; // rcx
  char v8; // r12
  __int64 v9; // rax
  signed __int64 v10; // rdi
  __int64 v11; // r10
  signed __int64 v12; // r9
  __int64 v13; // r9
  unsigned int v14; // esi
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  unsigned int v17; // eax
  SIZE_T v18; // r13
  unsigned int v19; // ecx
  _DWORD *v21; // r13
  unsigned __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // [rsp+0h] [rbp-B8h] BYREF
  char v25; // [rsp+30h] [rbp-88h]
  signed int updated; // [rsp+34h] [rbp-84h]
  void *Source1; // [rsp+38h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-78h] BYREF
  PVOID v29; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-68h]
  void *v31; // [rsp+58h] [rbp-60h]
  void *Source2; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-50h]
  unsigned int v34; // [rsp+6Ch] [rbp-4Ch]
  unsigned __int64 v35; // [rsp+70h] [rbp-48h]
  __int64 *v36; // [rsp+78h] [rbp-40h]
  unsigned int v39; // [rsp+D0h] [rbp+18h]
  ULONG NumChanges; // [rsp+D8h] [rbp+20h] BYREF

  v36 = &v24;
  v4 = a2;
  v5 = a1;
  updated = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  NumChanges = 0;
  v35 = 0LL;
  v31 = *(void **)(a3 + 48);
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v35 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v6 = Bcb;
    v7 = v29;
  }
  else
  {
    v10 = 0LL;
  }
  while ( 1 )
  {
LABEL_4:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_77;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  v13 = v12 - v10;
  if ( v13 > 0x80000 )
  {
    v14 = 0x40000 - v10 % 0x40000;
    goto LABEL_11;
  }
  if ( v13 > 0x40000 )
  {
    v14 = *(_DWORD *)(v11 + 32) - v10 - 0x40000;
LABEL_11:
    v39 = v14;
    NtfsMapStream(v5, v11, v10, v14, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), v10 + 0x40000, v14, &v29, &Source2);
    v15 = 0;
    v30 = 0;
    while ( 1 )
    {
      if ( v15 >= v14 || (unsigned __int64)v15 + 20 > v14 || !*((_DWORD *)Source1 + 4) )
        goto LABEL_30;
      if ( (unsigned int)Feature_3499334969__private_IsEnabledDeviceUsageNoInline()
        && *((_DWORD *)Source1 + 4) > v14 - v15 )
      {
        goto LABEL_72;
      }
      v16 = (*((_DWORD *)Source1 + 4) + 15) & 0xFFFFFFF0;
      v33 = v16;
      if ( !*((_DWORD *)Source1 + 1) )
      {
        ++*(_QWORD *)(a3 + 80);
        goto LABEL_51;
      }
      if ( (unsigned int)Feature_3499334969__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *((_DWORD *)Source1 + 4) < 0x14u )
          goto LABEL_72;
      }
      else
      {
        v17 = *((_DWORD *)Source1 + 4);
        if ( v17 < 0x14 || v15 + v17 > v14 )
          goto LABEL_72;
      }
      v18 = *((unsigned int *)Source1 + 4);
      if ( RtlCompareMemory(Source1, Source2, v18) != v18 )
      {
        v5 = a1;
LABEL_72:
        v4 = a2;
        NtfsPostVcbIsCorrupt(
          v5,
          -1073741408,
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL),
          0x20001F20A7LL);
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A0, 0x1F20B6u);
          local_unwind_0((__int64)v36, (__int64)&loc_1400F090A);
          return 3221225888LL;
        }
LABEL_31:
        v6 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v6 = 0LL;
          Bcb = 0LL;
        }
        v7 = v29;
        if ( v29 )
        {
          CcUnpinData(v29);
          v7 = 0LL;
          v29 = 0LL;
          v6 = Bcb;
        }
        v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        goto LABEL_4;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
      {
        v19 = v16 + *(_DWORD *)(a3 + 24);
        if ( v19 > *(_DWORD *)(a3 + 4) )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            *(_DWORD *)(a3 + 24) = v19;
            updated = -2147483643;
          }
          v8 = 1;
          v25 = 1;
          v5 = a1;
LABEL_30:
          v4 = a2;
          goto LABEL_31;
        }
      }
      v34 = v18 - 20;
      if ( !SeValidSecurityDescriptor(v18 - 20, (char *)Source1 + 20) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 1 )
      {
        v5 = a1;
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
          goto LABEL_51;
LABEL_45:
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v16 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v16;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v16 + (unsigned __int64)v15;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v16;
        if ( v35 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v35 )
        {
          v8 = 1;
          v25 = 1;
        }
        goto LABEL_51;
      }
      if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
        || (v21 = v31,
            memmove(v31, Source1, *((unsigned int *)Source1 + 4)),
            updated = RtlReplaceSidInSd(v21 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
            updated < 0) )
      {
        ++*(_QWORD *)(a3 + 72);
LABEL_50:
        v5 = a1;
        goto LABEL_51;
      }
      if ( !NumChanges )
        goto LABEL_50;
      *v21 = NtfsHashSecurityDescriptor(v21 + 5, v34);
      v5 = a1;
      updated = NtfsUpdateSecurityIndexes(a1, a2);
      if ( updated < 0 )
      {
LABEL_67:
        ++*(_QWORD *)(a3 + 72);
        goto LABEL_51;
      }
      NtOfsPutData(a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v31 + 1), *((_DWORD *)v31 + 4), (__int64)v31);
      NtOfsPutData(a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v31 + 1) + 0x40000, *((_DWORD *)v31 + 4), (__int64)v31);
      v22 = *(_QWORD *)(a3 + 64) + 1LL;
      *(_QWORD *)(a3 + 64) = v22;
      if ( v22 == 5 * (v22 / 5) )
        NtfsCheckpointCurrentTransaction(a1);
LABEL_51:
      ++*(_QWORD *)(a3 + 88);
      if ( v8 )
      {
        if ( NtfsStatusDebugFlags
          && updated != 294
          && updated
          && (unsigned int)(updated - 298) > 1
          && (unsigned int)updated < 0xFFFFFFED
          && updated != -1073741608
          && updated != -1073741802
          && updated != -1073741807
          && (unsigned int)(updated + 2147483643) > 1
          && updated != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F2122u);
        }
        local_unwind_0((__int64)v36, (__int64)&loc_1400F073B);
        return (unsigned int)updated;
      }
      v15 += v16;
      v30 = v15;
      Source1 = (char *)Source1 + v16;
      Source2 = (char *)Source2 + v16;
      updated = 0;
    }
    v5 = a1;
    NtfsPostVcbIsCorrupt(
      a1,
      -1073741703,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL),
      0x21001F20C3LL);
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
      goto LABEL_67;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
    {
      local_unwind_0((__int64)v36, (__int64)&loc_1400F0591);
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000079, 0x1F20DCu);
    updated = -1073741703;
    v8 = 1;
    v25 = 1;
    v16 = v33;
    v15 = v30;
    v14 = v39;
    goto LABEL_45;
  }
LABEL_77:
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v29;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    v29 = 0LL;
  }
  v23 = updated;
  if ( NtfsStatusDebugFlags
    && updated != 294
    && updated
    && (unsigned int)(updated - 298) > 1
    && (unsigned int)updated < 0xFFFFFFED
    && updated != -1073741608
    && updated != -1073741802
    && updated != -1073741807
    && (unsigned int)(updated + 2147483643) > 1
    && updated != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F214Au);
  }
  return v23;
}
