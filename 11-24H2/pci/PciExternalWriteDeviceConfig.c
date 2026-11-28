/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x140001440
 * Callers:
 *     PciBusInterface_SetBusData @ 0x140001040 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x140001320 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1400019FC (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400025D0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14001D534 (WPP_RECORDER_SF_DDDDDD_ea_14001D534.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memmove @ 0x140034540 (memmove.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  unsigned int v5; // ebp
  ULONG_PTR v6; // rbx
  unsigned __int64 v8; // r9
  unsigned int v9; // eax
  int v10; // r12d
  int v12; // r10d
  __int64 *v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // eax
  KIRQL CurrentIrql; // r15
  char *v18; // r13
  bool v19; // cc
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 FailureData; // rax
  __int64 v24; // rax
  int Default; // eax
  int v26; // edx
  __int64 v27; // rcx

  v5 = 4096;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 1688);
  v9 = 4096;
  v10 = a2;
  if ( (v8 & 0x10000) == 0 )
    v9 = 256;
  v12 = v6 + Size;
  if ( (unsigned int)v6 + Size > v9 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
  {
    v13 = (__int64 *)(a1 + 144);
    v24 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v24 + 144) )
    {
      if ( (*(_DWORD *)(v24 + 736) & 0x100LL) == 0 )
        goto LABEL_10;
    }
    else if ( ((v8 >> 29) & 1) != 0 )
    {
      goto LABEL_10;
    }
  }
  v13 = (__int64 *)(a1 + 144);
  v14 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(v14 + 736) & 0x40000000) != 0 || (v8 & 0x2000000000000LL) != 0 )
  {
LABEL_10:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v27 = *v13;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v27 + 880),
        (_DWORD)v13,
        6,
        21,
        (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  while ( v14 )
  {
    if ( _bittest64((const signed __int64 *)(v14 + 736), 0x26u) )
    {
      v13 = (__int64 *)(a1 + 144);
      goto LABEL_10;
    }
    v14 = *(_QWORD *)(v14 + 104);
  }
  LOBYTE(v13) = 0;
  if ( !*(_BYTE *)(a1 + 52) )
  {
    if ( (unsigned int)v6 < 0x10 )
    {
      if ( (unsigned int)v6 + Size - 1 < 0x10 )
      {
LABEL_16:
        if ( (unsigned int)v6 + Size - 1 < 0x30 )
          goto LABEL_18;
LABEL_17:
        if ( (unsigned int)v6 > 0x33 )
          goto LABEL_18;
      }
    }
    else if ( (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v6 >= 0x30 )
        goto LABEL_17;
      goto LABEL_16;
    }
LABEL_47:
    LOBYTE(v13) = 1;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(a1 + 52) != 1 )
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
      goto LABEL_18;
    if ( (unsigned int)v6 >= 0x10 )
    {
      if ( (unsigned int)v6 < 0x14 )
        goto LABEL_47;
      if ( (unsigned int)v6 >= 0x18 )
      {
LABEL_62:
        if ( (unsigned int)v6 < 0x1B )
          goto LABEL_47;
        if ( (unsigned int)v6 >= 0x1C )
        {
LABEL_65:
          if ( (unsigned int)v6 <= 0x3B )
            goto LABEL_47;
          goto LABEL_18;
        }
LABEL_64:
        if ( (unsigned int)v6 + Size - 1 < 0x1C )
          goto LABEL_18;
        goto LABEL_65;
      }
    }
    else if ( (unsigned int)(v12 - 1) >= 0x10 )
    {
      goto LABEL_47;
    }
    if ( (unsigned int)(v12 - 1) < 0x18 )
      goto LABEL_64;
    goto LABEL_62;
  }
  if ( (unsigned int)v6 >= 0x10 )
  {
    if ( (unsigned int)v6 < 0x1B )
      goto LABEL_47;
    if ( (unsigned int)v6 >= 0x1C || (unsigned int)v6 + Size - 1 >= 0x1C )
    {
      if ( (unsigned int)v6 < 0x1E )
        goto LABEL_47;
      if ( (unsigned int)v6 >= 0x20 )
        goto LABEL_77;
    }
    if ( (unsigned int)v6 + Size - 1 >= 0x20 )
    {
LABEL_77:
      if ( (unsigned int)v6 < 0x34 )
        goto LABEL_47;
      if ( (unsigned int)v6 >= 0x38 )
        goto LABEL_80;
    }
    if ( (unsigned int)v6 + Size - 1 >= 0x38 )
    {
LABEL_80:
      if ( (unsigned int)v6 < 0x3C )
        goto LABEL_47;
      if ( (unsigned int)v6 >= 0x3E )
        goto LABEL_82;
    }
    if ( (unsigned int)v6 + Size - 1 >= 0x3E )
    {
LABEL_82:
      if ( (unsigned int)v6 <= 0x3F )
        goto LABEL_47;
    }
  }
  else if ( (unsigned int)v6 + Size - 1 >= 0x10 )
  {
    goto LABEL_47;
  }
LABEL_18:
  v16 = *(unsigned __int8 *)(a1 + 55);
  if ( (_BYTE)v16 && (unsigned int)v6 <= v16 + 7 && (unsigned int)v6 + Size > v16 || (_BYTE)v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v13, &WPP_RECORDER_INITIALIZED);
      LOBYTE(v26) = 2;
      WPP_RECORDER_SF_qDD(Default, v26, 7, 22, (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids, a1, v6, Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3LL);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      3LL,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 128),
      v6,
      Size);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v18 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  else
  {
    v18 = a3;
  }
  if ( !*(_BYTE *)(a1 + 53) )
    goto LABEL_27;
  v19 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
    goto LABEL_34;
  if ( (unsigned int)v6 + Size - 1 >= 0x3C )
  {
    v19 = (unsigned int)v6 <= 0x3C;
LABEL_34:
    if ( v19 )
      v18[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1356);
  }
LABEL_27:
  v20 = v10
      + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 32)))));
  v21 = (unsigned __int16)(v20 >> 8);
  v22 = (32
       * (((_BYTE)v10
         + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 36) & 0x1F | (32 * *(_WORD *)(a1 + 32)))))) & 7)) | (unsigned int)((unsigned __int8)v20 >> 3);
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
    v5 = 256;
  if ( (unsigned int)v6 + Size > v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(_DWORD *)(a1 + 36) & 0x1F,
        7,
        14,
        (__int64)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        v6,
        Size,
        v5);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
              v21,
              v22,
              v18,
              v6,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 0LL);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
