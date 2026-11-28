/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1402AC858
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     Feature_3467015483__private_IsEnabledDeviceUsageNoInline @ 0x140048DDC (Feature_3467015483__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // r14
  unsigned int v6; // r8d
  unsigned __int64 v7; // rdx
  unsigned int *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  int v14; // eax
  PVOID *i; // r15
  unsigned int v16; // r12d
  char v17; // dl
  unsigned int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // r14
  void *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned int v25; // edi
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  unsigned int v29; // [rsp+54h] [rbp-84h]
  __int64 v30; // [rsp+60h] [rbp-78h] BYREF
  PVOID v31[2]; // [rsp+68h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+78h] [rbp-60h] BYREF
  __int128 v33; // [rsp+88h] [rbp-50h]
  char v34; // [rsp+E8h] [rbp+10h]
  __int64 v35; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v33 = 0LL;
  v4 = a2[23];
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0LL;
  v34 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v35, v31, &v30, &v36, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125925u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1202470;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  if ( v36 && _bittest16((const signed __int16 *)(v36 + 104), 9u) )
  {
    v7 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v7 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125946u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1202503;
      goto LABEL_84;
    }
    if ( *(_DWORD *)(v4 + 8) < 0xCu )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12594Cu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1202509;
      goto LABEL_84;
    }
    v8 = (unsigned int *)a2[3];
    if ( *v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125959u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1202522;
      goto LABEL_84;
    }
    v9 = v8[1] - 1;
    if ( (unsigned int)v9 > 0x1FFFFFFB || v7 < 8 * v9 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12596Bu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1202540;
      goto LABEL_84;
    }
    v10 = v35;
    NtfsAcquireSharedVcb(a1, v35, 1);
    v11 = 0;
    v12 = v8[1];
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)&v8[2 * v11 + 2];
        if ( v13 < 0 || v13 >= *(_QWORD *)(v10 + 296) )
          break;
        if ( ++v11 >= v12 )
          goto LABEL_29;
      }
      NtfsReleaseVcb(a1, v10);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12597Au);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1202555;
      goto LABEL_84;
    }
LABEL_29:
    NtfsReleaseVcb(a1, v10);
    *((_QWORD *)&v33 + 1) = v8;
    *(_QWORD *)&v33 = &P[1];
    P[1] = &P[1];
    v14 = NtfsIterateMft(a1, v10, P, 1LL, NtfsLookupLcnWorker, (__int64)P);
    if ( v14 == -1073741807 )
      v14 = 0;
    v29 = v14;
    if ( v14 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x1259A7u);
        v29 = -1073741809;
        goto LABEL_61;
      }
      memset(v8, 0, *(unsigned int *)(v4 + 8));
      *(_QWORD *)v8 = 16LL;
      v8[2] = 16;
      a2[7] = 16LL;
      for ( i = (PVOID *)P[1]; ; i = (PVOID *)*i )
      {
        if ( i == &P[1] )
        {
          if ( v5 )
            *v5 = 0;
          if ( v34 || (v19 = v8[2], (unsigned int)v19 > *(_DWORD *)(v4 + 8)) )
          {
            v29 = -2147483643;
            v19 = *(unsigned int *)(v4 + 8);
          }
          a2[7] = v19;
          break;
        }
        v16 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
        ++v8[1];
        if ( (unsigned int)Feature_3467015483__private_IsEnabledDeviceUsageNoInline() )
        {
          v17 = v34;
          if ( v34 )
            continue;
          v18 = v8[2];
          if ( v18 + v16 < v18 )
          {
            v8[2] = -1;
            v17 = 1;
            v34 = 1;
          }
          else
          {
            v8[2] = v18 + v16;
          }
        }
        else
        {
          v8[2] += v16;
          v17 = v34;
        }
        if ( !v17 && v8[2] <= *(_DWORD *)(v4 + 8) )
        {
          if ( v5 )
            v5 = (unsigned int *)((char *)v5 + *v5);
          else
            v5 = (unsigned int *)((char *)v8 + *v8);
          *v5 = v16;
          v5[1] = *((_DWORD *)i + 6);
          *((_QWORD *)v5 + 1) = 0LL;
          *((_QWORD *)v5 + 2) = i[2];
          memmove(v5 + 6, i[5], *((unsigned __int16 *)i + 16));
          *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
        }
      }
    }
LABEL_61:
    v20 = P[1];
    if ( P[1] != &P[1] )
    {
      v21 = P[1];
      do
      {
        v22 = (void *)v21[5];
        if ( v22 )
          ExFreePoolWithTag(v22, 0);
        v23 = *v20;
        v24 = (_QWORD *)v20[1];
        if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v24 != v20 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        ExFreePoolWithTag(v21, 0);
        v20 = P[1];
        v21 = P[1];
      }
      while ( P[1] != &P[1] );
    }
    v25 = v29;
    if ( NtfsStatusDebugFlags
      && v29
      && v29 != 294
      && v29 - 298 > 1
      && v29 < 0xFFFFFFED
      && v29 != -1073741802
      && v29 + 2147483643 > 1
      && v29 != 259
      && v29 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v29, 0x125A24u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v29, a2 != 0LL, (v29 & 0x80000000) == 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(v35 + 248);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
        v28 = 0;
      v31[1] = (PVOID)(v27 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v28 >> 1, &fsctrl_c22831, KeGetCurrentThread());
    }
    v25 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12593Au);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12593Bu);
  }
  return v25;
}
