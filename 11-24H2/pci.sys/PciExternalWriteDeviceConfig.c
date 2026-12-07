/*
 * XREFs of PciExternalWriteDeviceConfig
 * Callers:
 *     PciBusInterface_SetBusData
 *     PciWriteDeviceSpace
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        size_t Size)
{
  unsigned int v5; // ebp
  ULONG_PTR v6; // rbx
  unsigned __int64 v8; // r9
  unsigned int v9; // eax
  int v10; // r12d
  int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v16; // dl
  unsigned int v17; // eax
  KIRQL CurrentIrql; // r15
  char *v19; // r13
  bool v20; // cc
  unsigned int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // r8
  _DWORD *FailureData; // rax
  __int64 v25; // rax
  RECORDER_LOG Default; // rax
  int v27; // eax
  char v28[8]; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-48h]

  v5 = 4096;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 1688);
  v9 = 4096;
  v10 = a2;
  if ( (v8 & 0x10000) == 0 )
  {
    v9 = 256;
  }
  v12 = v6 + Size;
  if ( (int)v6 + (int)Size > v9 )
  {
    return 3221225488LL;
  }
  if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
  {
    v13 = a1 + 144;
    v25 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v25 + 144) )
    {
      if ( (*(_DWORD *)(v25 + 736) & 0x100LL) == 0 )
      {
        goto LABEL_10;
      }
    }
    else if ( ((v8 >> 29) & 1) != 0 )
    {
      goto LABEL_10;
    }
  }
  v13 = a1 + 144;
  v14 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(v14 + 736) & 0x40000000) != 0 || (v8 & 0x2000000000000LL) != 0 )
  {
LABEL_10:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(*(_QWORD *)v13 + 880LL),
        2u,
        6u,
        0x15u,
        (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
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
      v13 = a1 + 144;
      goto LABEL_10;
    }
    v14 = *(_QWORD *)(v14 + 104);
  }
  v16 = 0;
  if ( !*(_BYTE *)(a1 + 52) )
  {
    if ( (unsigned int)v6 < 0x10 )
    {
      if ( (unsigned int)(v6 + Size - 1) < 0x10 )
      {
LABEL_16:
        if ( (unsigned int)(v6 + Size - 1) < 0x30 )
        {
          goto LABEL_18;
        }
LABEL_17:
        if ( (unsigned int)v6 > 0x33 )
        {
          goto LABEL_18;
        }
      }
    }
    else if ( (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v6 >= 0x30 )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
LABEL_47:
    v16 = 1;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(a1 + 52) != 1 )
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
    {
      goto LABEL_18;
    }
    if ( (unsigned int)v6 >= 0x10 )
    {
      if ( (unsigned int)v6 < 0x14 )
      {
        goto LABEL_47;
      }
      if ( (unsigned int)v6 >= 0x18 )
      {
LABEL_62:
        if ( (unsigned int)v6 < 0x1B )
        {
          goto LABEL_47;
        }
        if ( (unsigned int)v6 >= 0x1C )
        {
LABEL_65:
          if ( (unsigned int)v6 <= 0x3B )
          {
            goto LABEL_47;
          }
          goto LABEL_18;
        }
LABEL_64:
        if ( (unsigned int)(v6 + Size - 1) < 0x1C )
        {
          goto LABEL_18;
        }
        goto LABEL_65;
      }
    }
    else if ( (unsigned int)(v12 - 1) >= 0x10 )
    {
      goto LABEL_47;
    }
    if ( (unsigned int)(v12 - 1) < 0x18 )
    {
      goto LABEL_64;
    }
    goto LABEL_62;
  }
  if ( (unsigned int)v6 >= 0x10 )
  {
    if ( (unsigned int)v6 < 0x1B )
    {
      goto LABEL_47;
    }
    if ( (unsigned int)v6 >= 0x1C || (unsigned int)(v6 + Size - 1) >= 0x1C )
    {
      if ( (unsigned int)v6 < 0x1E )
      {
        goto LABEL_47;
      }
      if ( (unsigned int)v6 >= 0x20 )
      {
        goto LABEL_77;
      }
    }
    if ( (unsigned int)(v6 + Size - 1) >= 0x20 )
    {
LABEL_77:
      if ( (unsigned int)v6 < 0x34 )
      {
        goto LABEL_47;
      }
      if ( (unsigned int)v6 >= 0x38 )
      {
        goto LABEL_80;
      }
    }
    if ( (unsigned int)(v6 + Size - 1) >= 0x38 )
    {
LABEL_80:
      if ( (unsigned int)v6 < 0x3C )
      {
        goto LABEL_47;
      }
      if ( (unsigned int)v6 >= 0x3E )
      {
        goto LABEL_82;
      }
    }
    if ( (unsigned int)(v6 + Size - 1) >= 0x3E )
    {
LABEL_82:
      if ( (unsigned int)v6 <= 0x3F )
      {
        goto LABEL_47;
      }
    }
  }
  else if ( (unsigned int)(v6 + Size - 1) >= 0x10 )
  {
    goto LABEL_47;
  }
LABEL_18:
  v17 = *(unsigned __int8 *)(a1 + 55);
  if ( (_BYTE)v17 && (unsigned int)v6 <= v17 + 7 && (int)v6 + (int)Size > v17 || v16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_qDD(
        Default,
        2u,
        7u,
        0x16u,
        (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        a1,
        v6,
        Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3);
    if ( !FailureData )
    {
      return 3221225626LL;
    }
    LODWORD(v29) = v6;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      3LL,
      (unsigned int)FailureData[1],
      (__int64)(FailureData + 2),
      *((_QWORD *)FailureData + 2),
      (__int64)"%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 128),
      v29);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v19 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, (unsigned int)Size);
  }
  else
  {
    v19 = a3;
  }
  if ( !*(_BYTE *)(a1 + 53) )
  {
    goto LABEL_27;
  }
  v20 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
  {
    goto LABEL_34;
  }
  if ( (unsigned int)(v6 + Size - 1) >= 0x3C )
  {
    v20 = (unsigned int)v6 <= 0x3C;
LABEL_34:
    if ( v20 )
    {
      v19[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1356);
    }
  }
LABEL_27:
  v21 = v10
      + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 32)))));
  v22 = (unsigned __int16)(v21 >> 8);
  v23 = (32
       * (((_BYTE)v10
         + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 36) & 0x1F | (32 * *(_WORD *)(a1 + 32)))))) & 7)) | (unsigned int)((unsigned __int8)v21 >> 3);
  if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
  {
    v5 = 256;
  }
  if ( (int)v6 + (int)Size > v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v27 = *(_DWORD *)(a1 + 36);
      LODWORD(v29) = v6;
      *(_DWORD *)v28 = (unsigned __int8)v27 >> 5;
      WPP_RECORDER_SF_DDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        v27 & 0x1F,
        7u,
        0xEu,
        (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
        *(_DWORD *)(a1 + 32),
        v27 & 0x1F,
        *(_QWORD *)v28,
        v29,
        Size,
        v5);
    }
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
              v22,
              v23,
              v19,
              v6,
              Size) != (_DWORD)Size )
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
