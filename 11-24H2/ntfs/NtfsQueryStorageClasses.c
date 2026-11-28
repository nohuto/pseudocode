/*
 * XREFs of NtfsQueryStorageClasses @ 0x14029D330
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x14004A7DC (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x14017F490 (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  int v3; // r12d
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r15d
  int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  unsigned int *v16; // rcx
  unsigned __int16 *v17; // r9
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  unsigned int v21; // [rsp+58h] [rbp-40h]
  __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int *v23; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2[23];
  v3 = 0;
  v22 = 0LL;
  v6 = *(_QWORD *)(v2 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 192);
    v9 = *(_QWORD *)(v6 + 32);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  a2[7] = 0LL;
  if ( !v9 || !_bittest16((const signed __int16 *)(v9 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v9 )
      {
        v3 = *(unsigned __int16 *)(v9 + 104);
        v17 = (unsigned __int16 *)(v9 + 16);
      }
      else
      {
        v17 = 0LL;
      }
      v18 = *(_QWORD *)(v8 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      v21 = *v17 >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v21,
        &fsctrl_c40299,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v19 >> 1,
        v18 + 32,
        v11,
        *(_QWORD *)(v7 + 184),
        *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL),
        v21,
        *((_QWORD *)v17 + 1),
        v3);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129D7Bu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1219964;
      goto LABEL_68;
    }
    return v13;
  }
  v12 = *(_DWORD *)(v8 + 4);
  if ( (v12 & 0x8000021) == 1 )
    goto LABEL_23;
  if ( (v12 & 0x20) != 0 )
  {
    v13 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x129D8Bu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741431, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1219980;
LABEL_68:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    return v13;
  }
  if ( (v12 & 0x8000001) == 1 )
  {
LABEL_23:
    v23 = (unsigned int *)a2[3];
    if ( v23 )
    {
      v15 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(_DWORD *)(v2 + 8), &v23, &v22);
      v16 = v23;
      v13 = v15;
      a2[7] = v22;
      *v16 = 1088;
      if ( (*(_DWORD *)(v8 + 8204) & 2) != 0 )
        v16[2] |= 0x80000000;
      if ( (*(_DWORD *)(v8 + 8204) & 1) != 0 )
        v16[2] |= 0x40000000u;
      if ( NtfsStatusDebugFlags
        && v15
        && v15 != 294
        && v15 - 298 > 1
        && v15 < 0xFFFFFFED
        && v15 != -1073741802
        && v15 + 2147483643 > 1
        && v15 != -1073741807
        && v15 != 259
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v15, 0x129DD2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v13, a2 != 0LL, (v13 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags
        && v13
        && v13 != 294
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 + 2147483643 > 1
        && v13 != -1073741807
        && v13 != 259
        && v13 != -1073741608 )
      {
        v14 = 1220051;
        goto LABEL_68;
      }
    }
    else
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129DA0u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1220001;
        goto LABEL_68;
      }
    }
    return v13;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129D97u);
  v13 = -1073741202;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 1219992;
    goto LABEL_68;
  }
  return v13;
}
