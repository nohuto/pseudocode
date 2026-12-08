/*
 * XREFs of PciType0_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PciResizableBarSetSize
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  __int16 v5; // dx
  __int64 v6; // rbp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // r14
  unsigned __int8 Type; // al
  char v9; // cl
  __int64 v10; // rbp
  int v11; // edi
  __int16 CurrentProcessorNumber; // r13
  KIRQL v13; // r15
  unsigned int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // rdx
  ULONG64 v17; // rax
  int v18; // ecx
  __int64 v19; // rbp
  int v20; // edi
  __int16 v21; // r13
  KIRQL v22; // r15
  unsigned int v23; // r8d
  __int64 v24; // rbx
  __int64 v25; // rdx
  ULONG64 InterruptTimePrecise; // rax
  __int64 v27; // rax
  __int64 result; // rax
  __int64 v29; // rbx
  int HighPart; // eax
  __int64 v31; // rdx
  __int64 v32; // r10
  char v33; // r9
  __int64 v34; // r8
  char v35; // al
  char v36; // al
  bool v37; // zf
  unsigned __int16 CurrentThreadId; // [rsp+40h] [rbp-108h]
  unsigned __int16 v39; // [rsp+40h] [rbp-108h]
  unsigned __int16 CurrentProcessId; // [rsp+48h] [rbp-100h]
  unsigned __int16 v41; // [rsp+48h] [rbp-100h]
  int v42; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-F0h]
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp-E8h] BYREF
  unsigned __int64 v45[19]; // [rsp+68h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+0h]

  v2 = a2;
  v43 = a2;
  memset(&v45[1], 0, 0x48uLL);
  v42 = 0;
  v4 = 0;
  v5 = 1;
  while ( v4 < 6 )
  {
    v6 = 32LL * v4;
    v7 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v2 + 20LL * v4);
    Type = v7->Type;
    v9 = *(_BYTE *)(v6 + a1 + 761);
    if ( v7->Type != v9 )
    {
      if ( (Type != 7 || v9 != 3) && (Type != 3 || v9 != 7) )
      {
        if ( v9 != 1 )
        {
          v5 = 2;
          if ( ((v9 - 3) & 0xFB) != 0 )
          {
            v5 = 0;
          }
        }
        if ( Type )
        {
          return 3221225485LL;
        }
        if ( ((unsigned __int16)v5 & *(_WORD *)(a1 + 68)) != 0 )
        {
          v36 = *(_BYTE *)(a1 + 45);
          if ( v36 )
          {
            if ( v36 != 3 )
            {
              return 3221225485LL;
            }
            v37 = *(_BYTE *)(a1 + 46) == 0;
          }
          else
          {
            v37 = *(_BYTE *)(a1 + 46) == 1;
          }
          if ( !v37 )
          {
            return 3221225485LL;
          }
        }
        v5 = 1;
LABEL_5:
        *((_DWORD *)&v45[3] + v4) = 0;
        goto LABEL_6;
      }
LABEL_50:
      result = PciResizableBarSetSize(a1, v4, v7);
      if ( (int)result < 0 )
      {
        return result;
      }
      v5 = 1;
      goto LABEL_28;
    }
    if ( !Type )
    {
      goto LABEL_5;
    }
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      goto LABEL_50;
    }
LABEL_28:
    *((_DWORD *)&v45[3] + v4) = v7->u.Generic.Start.LowPart;
    if ( *(_QWORD *)(v6 + a1 + 784) <= 0xFFFFFFFFuLL )
    {
      if ( v7->u.Generic.Start.HighPart )
      {
        return 3221225485LL;
      }
LABEL_6:
      v2 = v43;
      ++v4;
    }
    else
    {
      v29 = v4 + 1;
      if ( (_DWORD)v29 == 6 )
      {
        return 3221225485LL;
      }
      HighPart = v7->u.Generic.Start.HighPart;
      v2 = v43;
      *((_DWORD *)&v45[3] + v29) = HighPart;
      v4 = v29 + 1;
    }
  }
  v10 = *(_QWORD *)(a1 + 80);
  QpcTimeStamp = 0LL;
  v11 = LOBYTE(v45[3]) | ((BYTE1(v45[3]) | (WORD1(v45[3]) << 8)) << 8);
  if ( v10 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v13 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
    v14 = *(_DWORD *)(v10 + 36);
    if ( v14
      && (v15 = *(_QWORD *)(v10 + 40) + 48LL * ((v14 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v15 & 2) != 0)
      && (*(_DWORD *)v15 & 1) == 0
      && *(_WORD *)(v15 + 4) == CurrentProcessorNumber
      && *(_WORD *)(v15 + 6) == CurrentProcessId
      && *(_WORD *)(v15 + 8) == CurrentThreadId
      && *(void **)(v15 + 40) == retaddr )
    {
      v17 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      ++*(_DWORD *)(v15 + 20);
      *(_DWORD *)(v15 + 10) = 1572880;
    }
    else
    {
      v16 = v14 % PciCfgAccessLogSize;
      *(_DWORD *)(v10 + 36) = v14 + 1;
      v15 = *(_QWORD *)(v10 + 40) + 48LL * (unsigned int)v16;
      *(_DWORD *)v15 = 2;
      *(_DWORD *)(v15 + 10) = 1572880;
      *(_QWORD *)(v15 + 40) = retaddr;
      *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v15 + 6) = CurrentProcessId;
      *(_WORD *)(v15 + 8) = CurrentThreadId;
      v17 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v15 + 24) = v17;
      *(_DWORD *)(v15 + 20) = 1;
    }
    *(_DWORD *)v15 |= 4u;
    *(_DWORD *)(v15 + 16) = v11;
    *(_QWORD *)(v15 + 32) = v17;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
    KeLowerIrql(v13);
    v2 = v43;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                            + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 32),
         *(unsigned int *)(a1 + 36),
         &v45[3],
         16,
         24) != 24 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 0x10uLL, 0LL);
  }
  if ( *(_BYTE *)(v2 + 120) )
  {
    v18 = *(_DWORD *)(v2 + 124);
  }
  else
  {
    v18 = 0;
  }
  v19 = *(_QWORD *)(a1 + 80);
  v42 = v18;
  v45[0] = 0LL;
  v20 = (unsigned __int8)v18 | ((BYTE1(v18) | ((BYTE2(v18) | (HIBYTE(v18) << 8)) << 8)) << 8);
  if ( v19 )
  {
    v21 = KeGetCurrentProcessorNumberEx(0LL);
    v41 = (unsigned __int16)PsGetCurrentProcessId();
    v39 = (unsigned __int16)PsGetCurrentThreadId();
    v22 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 8));
    v23 = *(_DWORD *)(v19 + 36);
    if ( v23
      && (v24 = *(_QWORD *)(v19 + 40) + 48LL * ((v23 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v24 & 2) != 0)
      && (*(_DWORD *)v24 & 1) == 0
      && *(_WORD *)(v24 + 4) == v21
      && *(_WORD *)(v24 + 6) == v41
      && *(_WORD *)(v24 + 8) == v39
      && *(void **)(v24 + 40) == retaddr )
    {
      InterruptTimePrecise = KeQueryInterruptTimePrecise(v45);
      ++*(_DWORD *)(v24 + 20);
      *(_DWORD *)(v24 + 10) = 262192;
    }
    else
    {
      v25 = v23 % PciCfgAccessLogSize;
      *(_DWORD *)(v19 + 36) = v23 + 1;
      v24 = *(_QWORD *)(v19 + 40) + 48LL * (unsigned int)v25;
      *(_DWORD *)v24 = 2;
      *(_DWORD *)(v24 + 10) = 262192;
      *(_QWORD *)(v24 + 40) = retaddr;
      *(_WORD *)(v24 + 4) = v21;
      *(_WORD *)(v24 + 6) = v41;
      *(_WORD *)(v24 + 8) = v39;
      InterruptTimePrecise = KeQueryInterruptTimePrecise(v45);
      *(_QWORD *)(v24 + 24) = InterruptTimePrecise;
      *(_DWORD *)(v24 + 20) = 1;
    }
    *(_DWORD *)v24 |= 4u;
    *(_DWORD *)(v24 + 16) = v20;
    *(_QWORD *)(v24 + 32) = InterruptTimePrecise;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 8));
    KeLowerIrql(v22);
    v2 = v43;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                               + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 32),
         *(unsigned int *)(a1 + 36),
         &v42,
         48,
         4) != 4 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 0x30uLL, 0LL);
  }
  memset(&v45[11], 0, 0x40uLL);
  v27 = *(_QWORD *)(a1 + 216);
  if ( !v27 || !*(_WORD *)(v27 + 400) || (PciSystemWideHackFlags & 0x8000) != 0 )
  {
    return 0LL;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x8000000uLL);
  for ( LODWORD(v31) = 0; ; LODWORD(v31) = v31 + 1 )
  {
    if ( (unsigned int)v31 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)&v45[15] + 4,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 400LL) + 36,
        0x18u);
      return 0LL;
    }
    v32 = 32LL * (unsigned int)v31;
    v33 = *(_BYTE *)(v2 + 20 * ((unsigned int)v31 + 7LL));
    v34 = v2 + 20 * ((unsigned int)v31 + 7LL);
    v35 = *(_BYTE *)(v32 + a1 + 985);
    if ( v33 != v35 )
    {
      break;
    }
    if ( v33 )
    {
      *((_DWORD *)&v45[15] + (unsigned int)v31 + 1) = *(_DWORD *)(v34 + 4);
      if ( *(_QWORD *)(v32 + a1 + 1008) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v34 + 8) )
        {
          return 3221225485LL;
        }
      }
      else
      {
        v31 = (unsigned int)(v31 + 1);
        if ( (_DWORD)v31 == 6 )
        {
          return 3221225485LL;
        }
        *((_DWORD *)&v45[15] + v31 + 1) = *(_DWORD *)(v34 + 8);
      }
    }
    else
    {
      *((_DWORD *)&v45[15] + (unsigned int)v31 + 1) = 0;
    }
  }
  if ( v35 == 1 )
  {
    return 3221225485LL;
  }
  if ( ((v35 - 3) & 0xFB) == 0 )
  {
    return 0LL;
  }
  return 3221225701LL;
}
