/*
 * XREFs of IppFillPathInformation
 * Callers:
 *     IpNlpQueryPathInformation
 *     IppFillPathRodUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 * Callees:
 *     IppFillPathBandwidthInformation
 *     memmove
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

void __fastcall IppFillPathInformation(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 v6; // rax
  unsigned int v8; // r8d
  _WORD *v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r11
  int v13; // r9d
  int v14; // r8d
  int v16; // eax
  __int64 v17; // rdx
  char v18; // cl
  int v19; // edx
  bool v20; // zf
  KIRQL v21; // al
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  KIRQL v24; // di
  char v25; // bl
  const void *v26; // rdx
  KIRQL v27; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+58h] [rbp+10h] BYREF

  v4 = *((_DWORD *)a1 + 10);
  v6 = *a1;
  v8 = *((_DWORD *)a1 + 28);
  v27 = 0;
  v10 = *(_WORD **)(v6 + 8);
  v11 = *(_QWORD *)v10;
  v12 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  v13 = *(unsigned __int16 *)(v12 + 40);
  if ( (v4 & 0x10) != 0 && (__int64 *)v12 == &Ipv6Global )
  {
    v13 += 8;
  }
  if ( a2 )
  {
    if ( v8 >= *(_DWORD *)(a2 + 108) )
    {
      v8 = *(_DWORD *)(a2 + 108);
    }
    if ( a4 )
    {
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    }
    v13 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)(a3 + 16) = (v10[65] + v13 + 11) & 0xFFFC;
  *(_WORD *)(a3 + 18) = *(_WORD *)(*(_QWORD *)(v12 + 16) + 10LL);
  *(_DWORD *)(a3 + 28) = v8;
  *(_DWORD *)(a3 + 20) = v8 - v13;
  *(_DWORD *)(a3 + 24) = *(unsigned __int16 *)(v12 + 19684) - v13;
  v14 = *((_DWORD *)a1 + 38);
  if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v14 > 0x3C || !v14 )
  {
    *(_DWORD *)(a3 + 32) = 1000000;
    v16 = 0;
  }
  else
  {
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 36);
    v16 = *((_DWORD *)a1 + 37);
  }
  *(_DWORD *)(a3 + 36) = v16;
  v17 = *(_QWORD *)(a3 + 112);
  if ( v17 )
  {
    *(_DWORD *)(a3 + 128) = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
    if ( *(_DWORD *)v17 == 1701736521 )
    {
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 40LL) + 16LL);
      v18 = 0;
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 40LL) + 24LL);
      v19 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 96LL);
    }
    else
    {
      *(_QWORD *)(a3 + 88) = 0LL;
      v18 = 1;
      *(_QWORD *)(a3 + 96) = 0LL;
      v19 = 1;
    }
    *(_DWORD *)(a3 + 104) = v19;
  }
  else
  {
    v18 = 0;
  }
  *(_BYTE *)(a3 + 120) = v18;
  *(_BYTE *)(a3 + 121) = (v4 & 0x10) != 0;
  if ( (*(_DWORD *)(a3 + 12) & 1) != 0 && (a1[21] || a1[22]) )
  {
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 20);
    v22 = *(_QWORD *)(a3 + 88);
    v23 = a1[21];
    v24 = v21;
    v27 = v21;
    IppFillPathBandwidthInformation(v23, v22, a3 + 40);
    IppFillPathBandwidthInformation(a1[22], *(_QWORD *)(a3 + 96), a3 + 64);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 20, v24);
  }
  v20 = *(_QWORD *)a3 == 0LL;
  *(_BYTE *)(a3 + 108) = (v4 & 0x20) != 0;
  if ( !v20 )
  {
    v25 = 0;
    if ( !a1[25] )
    {
      goto LABEL_22;
    }
    v28 = 0;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)(v11 + 832), &v28, &v27);
    v26 = (const void *)a1[25];
    if ( v26 )
    {
      memmove(*(void **)a3, v26, *(unsigned __int8 *)(a3 + 8));
      v25 = 1;
    }
    RtlReleaseScalableReadLock(v11 + 832, v28, v27);
    if ( !v25 )
    {
LABEL_22:
      *(_QWORD *)a3 = 0LL;
    }
  }
}
