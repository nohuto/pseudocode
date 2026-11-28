/*
 * XREFs of IppFillPathInformation @ 0x1400214F8
 * Callers:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D6E0 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     IppFillPathBandwidthInformation @ 0x1400EE840 (IppFillPathBandwidthInformation.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

void __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  unsigned int v7; // r8d
  _WORD *v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r11
  int v12; // r9d
  int v13; // r8d
  int v15; // eax
  __int64 v16; // rdx
  char v17; // cl
  int v18; // edx
  bool v19; // zf
  char v20; // bl
  __int64 v21; // r8
  const void *v22; // rdx
  KIRQL v23; // [rsp+50h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 112);
  v23 = 0;
  v9 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v10 = *(_QWORD *)v9;
  v11 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
  v12 = *(unsigned __int16 *)(v11 + 40);
  if ( (v4 & 0x10) != 0 && (__int64 *)v11 == &Ipv6Global )
    v12 += 8;
  if ( a2 )
  {
    if ( v7 >= *(_DWORD *)(a2 + 108) )
      v7 = *(_DWORD *)(a2 + 108);
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v12 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 16) = (v9[65] + v12 + 11) & 0xFFFC;
  *(_WORD *)(a3 + 18) = *(_WORD *)(*(_QWORD *)(v11 + 16) + 10LL);
  *(_DWORD *)(a3 + 28) = v7;
  *(_DWORD *)(a3 + 20) = v7 - v12;
  *(_DWORD *)(a3 + 24) = *(unsigned __int16 *)(v11 + 19684) - v12;
  v13 = *(_DWORD *)(a1 + 152);
  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v13 > 0x3C || !v13 )
  {
    *(_DWORD *)(a3 + 32) = 1000000;
    v15 = 0;
  }
  else
  {
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 144);
    v15 = *(_DWORD *)(a1 + 148);
  }
  *(_DWORD *)(a3 + 36) = v15;
  v16 = *(_QWORD *)(a3 + 112);
  if ( v16 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
    if ( *(_DWORD *)v16 == 1701736521 )
    {
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 40LL) + 16LL);
      v17 = 0;
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 40LL) + 24LL);
      v18 = *(_DWORD *)(*(_QWORD *)(v16 + 16) + 96LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      v17 = 1;
      *(_QWORD *)(a3 + 96) = 0LL;
      v18 = 1;
    }
    *(_DWORD *)(a3 + 104) = v18;
  }
  else
  {
    v17 = 0;
  }
  *(_BYTE *)(a3 + 120) = v17;
  *(_BYTE *)(a3 + 121) = (v4 & 0x10) != 0;
  if ( (*(_DWORD *)(a3 + 12) & 1) != 0 && (*(_QWORD *)(a1 + 168) || *(_QWORD *)(a1 + 176)) )
  {
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 160));
    IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 168), *(_QWORD *)(a3 + 88), a3 + 40);
    IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 176), *(_QWORD *)(a3 + 96), a3 + 64);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), v23);
  }
  v19 = *(_QWORD *)a3 == 0LL;
  *(_BYTE *)(a3 + 108) = (v4 & 0x20) != 0;
  if ( !v19 )
  {
    v20 = 0;
    if ( !*(_QWORD *)(a1 + 200) )
      goto LABEL_22;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 832));
    v22 = *(const void **)(a1 + 200);
    if ( v22 )
    {
      memmove(*(void **)a3, v22, *(unsigned __int8 *)(a3 + 8));
      v20 = 1;
    }
    LOBYTE(v21) = v23;
    RtlReleaseScalableReadLock(v10 + 832, 0LL, v21);
    if ( !v20 )
LABEL_22:
      *(_QWORD *)a3 = 0LL;
  }
}
