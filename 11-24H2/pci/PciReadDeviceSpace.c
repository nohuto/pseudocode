/*
 * XREFs of PciReadDeviceSpace @ 0x140001A30
 * Callers:
 *     PciVirtualization_GetFunctionData @ 0x140032880 (PciVirtualization_GetFunctionData.c)
 *     PciDevice_ReadConfig @ 0x140074360 (PciDevice_ReadConfig.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1400019FC (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400025D0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14001D534 (WPP_RECORDER_SF_DDDDDD_ea_14001D534.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciReadRomImage @ 0x140085418 (PciReadRomImage.c)
 */

__int64 __fastcall PciReadDeviceSpace(
        __int64 a1,
        int a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int Size,
        unsigned int *a7)
{
  unsigned int v8; // ebx
  unsigned int v10; // ebp
  unsigned __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r15
  __int64 v14; // rax
  int v16; // ecx
  KIRQL CurrentIrql; // r14
  char *v18; // r13
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r8d
  char v22; // cl
  unsigned int v23; // eax
  __int64 v24; // r8
  size_t v25; // r15
  bool v26; // cc
  __int64 v27; // rax
  _DWORD *FailureData; // rax
  int v29; // r10d
  unsigned __int16 v30; // [rsp+A8h] [rbp+10h]

  v30 = a2;
  v8 = Size;
  v10 = a5 + Size;
  if ( a5 + Size < a5 )
    return 3221225621LL;
  if ( !a3 )
    goto LABEL_3;
  if ( a3 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      4LL,
      (unsigned int)FailureData[1],
      FailureData + 2,
      *((_QWORD *)FailureData + 2),
      "%DevObj%Ulong",
      *(_QWORD *)(a1 + 128),
      v29);
LABEL_3:
    v11 = *(_QWORD *)(a1 + 1688);
    v12 = 4096;
    if ( (v11 & 0x10000) == 0 )
      v12 = 256;
    if ( v10 > v12 )
      goto LABEL_34;
    if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
    {
      v13 = a1 + 144;
      v27 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v27 + 144) )
      {
        if ( (*(_DWORD *)(v27 + 736) & 0x100LL) == 0 )
          goto LABEL_32;
      }
      else if ( ((v11 >> 29) & 1) != 0 )
      {
LABEL_32:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qDD(
            *(_QWORD *)(*(_QWORD *)v13 + 880LL),
            v11,
            6,
            20,
            (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
            a1,
            a5,
            Size);
        }
        memset(a4, 255, Size);
LABEL_34:
        v16 = -1073741808;
LABEL_14:
        if ( v16 < 0 )
          v8 = 0;
        *a7 = v8;
        return (unsigned int)v16;
      }
    }
    v13 = a1 + 144;
    v14 = *(_QWORD *)(a1 + 144);
    if ( (*(_DWORD *)(v14 + 736) & 0x40000000) != 0 || (v11 & 0x2000000000000LL) != 0 )
      goto LABEL_32;
    while ( v14 )
    {
      if ( _bittest64((const signed __int64 *)(v14 + 736), 0x26u) )
      {
        v13 = a1 + 144;
        goto LABEL_32;
      }
      v14 = *(_QWORD *)(v14 + 104);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v18 = (char *)&PciConfigDoubleBuffer + a5;
    }
    else
    {
      v18 = a4;
    }
    v19 = 4096;
    v20 = (*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 32))));
    v21 = v30 + v20;
    v22 = v30 + v20;
    v23 = v21 >> 8;
    v24 = (32 * (v22 & 7)) | (unsigned int)((unsigned __int8)v21 >> 3);
    if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
      v19 = 256;
    if ( v10 > v19 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DDDDDD(
          *(_QWORD *)(*(_QWORD *)v13 + 880LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          7,
          10,
          (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          a5,
          Size,
          v19);
      v25 = Size;
      memset(v18, 255, Size);
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             (unsigned __int16)v23,
             v24,
             v18,
             a5,
             Size) != Size )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), a5, 1uLL);
      v25 = Size;
    }
    if ( *(_BYTE *)(a1 + 53) )
    {
      v26 = a5 <= 0x3C;
      if ( a5 < 0x3C )
      {
        if ( v10 - 1 < 0x3C )
          goto LABEL_29;
        v26 = a5 <= 0x3C;
      }
      if ( v26 )
        v18[60 - a5] = *(_BYTE *)(a1 + 1180);
    }
LABEL_29:
    if ( CurrentIrql < 2u )
    {
      memmove(a4, (char *)&PciConfigDoubleBuffer + a5, v25);
      KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
      KeLeaveCriticalRegion();
    }
    v16 = 0;
    goto LABEL_14;
  }
  *a7 = Size;
  return (unsigned int)PciReadRomImage(a1, a2, (_DWORD)a4, (_DWORD)a4, (__int64)a7);
}
