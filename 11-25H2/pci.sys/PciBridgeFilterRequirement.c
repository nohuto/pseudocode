/*
 * XREFs of PciBridgeFilterRequirement
 * Callers:
 *     PciBridgeFilterRequirementsList
 * Callees:
 *     NullResourceRequirement
 *     PciIsFixedRequirement
 *     WPP_RECORDER_SF_iii
 */

void __fastcall PciBridgeFilterRequirement(__int64 a1, __int64 a2, __int64 a3, _IO_RESOURCE_DESCRIPTOR *a4)
{
  char v6; // al
  __int16 v9; // ax
  ULONGLONG *Pool2; // rdi
  __int64 v11; // rdx
  char *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  ULONGLONG *v15; // rcx
  char v16; // al
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v22; // rcx
  ULONGLONG v23; // r12
  ULONGLONG v24; // rax
  ULONGLONG v25; // rcx
  char v26; // r12
  ULONGLONG v27; // r8
  __int64 v28; // r9
  unsigned int v29; // eax
  ULONGLONG v30; // rax
  ULONGLONG v31; // rdx
  ULONGLONG v32; // rax
  ULONGLONG v33; // rcx
  _LARGE_INTEGER MaximumAddress; // r8
  unsigned int *v35; // r15
  ULONGLONG v36; // r8
  int MinimumAddress; // [rsp+20h] [rbp-40h]
  ULONGLONG Alignment; // [rsp+40h] [rbp-20h] BYREF
  __int64 v39; // [rsp+48h] [rbp-18h]
  __int64 v40; // [rsp+50h] [rbp-10h]
  ULONGLONG Start; // [rsp+58h] [rbp-8h] BYREF
  ULONGLONG TargetLength; // [rsp+A0h] [rbp+40h] BYREF

  Alignment = 0LL;
  Start = 0LL;
  v6 = *(_BYTE *)(a3 + 1);
  if ( v6 != 1 )
  {
    if ( v6 == 3 )
    {
      if ( (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
      {
        goto LABEL_10;
      }
    }
    else if ( v6 != 7 )
    {
      return;
    }
    v9 = *(_WORD *)(a3 + 4);
    if ( (v9 & 0x40) == 0 || (v9 & 4) == 0 )
    {
      return;
    }
    goto LABEL_10;
  }
  if ( *(char *)(a3 + 4) >= 0 )
  {
    return;
  }
LABEL_10:
  if ( !PciIsFixedRequirement((_IO_RESOURCE_DESCRIPTOR *)a3) )
  {
    v40 = 256LL;
    Pool2 = (ULONGLONG *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
    if ( Pool2 )
    {
      v12 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
      if ( !v12 )
      {
        v15 = Pool2;
LABEL_66:
        ExFreePoolWithTag(v15, 'BicP');
        return;
      }
      v16 = *(_BYTE *)(a3 + 1);
      LOBYTE(TargetLength) = 0;
      if ( v16 == 1 )
      {
        if ( *(char *)(a3 + 4) < 0 )
        {
          v17 = *(_OWORD *)(a1 + 240);
          v39 = 248LL;
          v18 = 696LL;
          *(_OWORD *)Pool2 = v17;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 256);
          *(_OWORD *)v12 = *(_OWORD *)(a1 + 400);
          v19 = *(_OWORD *)(a1 + 416);
          goto LABEL_21;
        }
      }
      else if ( v16 == 3 && (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
      {
        v20 = *(_OWORD *)(a1 + 176);
        v40 = 192LL;
        v18 = 656LL;
        v39 = 184LL;
        *(_OWORD *)Pool2 = v20;
        *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 192);
        *(_OWORD *)v12 = *(_OWORD *)(a1 + 336);
        v19 = *(_OWORD *)(a1 + 352);
        goto LABEL_21;
      }
      v21 = *(_OWORD *)(a1 + 208);
      LOBYTE(TargetLength) = 1;
      v18 = 676LL;
      v40 = 224LL;
      *(_OWORD *)Pool2 = v21;
      v39 = 216LL;
      *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 224);
      *(_OWORD *)v12 = *(_OWORD *)(a1 + 368);
      v19 = *(_OWORD *)(a1 + 384);
LABEL_21:
      *((_OWORD *)v12 + 1) = v19;
      v22 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v18 + a1);
      if ( *(_BYTE *)Pool2 == 1 )
      {
        NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
        NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a3);
        NullResourceRequirement(a4);
LABEL_65:
        ExFreePoolWithTag(Pool2, 'BicP');
        v15 = (ULONGLONG *)v12;
        goto LABEL_66;
      }
      v23 = 0LL;
      if ( v22
        && v22->Type
        && !*(_BYTE *)(a2 + 1)
        && (*(_DWORD *)(a1 + 920) & 0x1000000) != 0
        && RtlCmDecodeMemIoResource(v22, &Start) )
      {
        v23 = Start & ~(Start - 1);
      }
      v24 = *(_QWORD *)(a3 + 24);
      if ( Pool2[1] > v24 )
      {
        Pool2[1] = v24;
        Pool2[2] = 0x40000000LL;
      }
      if ( Pool2[3] > 0xFFFFFFFF )
      {
        Pool2[3] = 0xFFFFFFFFLL;
      }
      v25 = Pool2[2];
      if ( v23 && v23 > v25 )
      {
        v25 = v23;
      }
      Alignment = v25;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_iii(*(PVOID *)(*(_QWORD *)a1 + 880LL), v11, v13, v14, MinimumAddress);
        }
        v25 = Alignment;
      }
      v26 = TargetLength;
      if ( (_BYTE)TargetLength )
      {
        if ( RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)a3,
               *(_BYTE *)(a3 + 1),
               Pool2[1],
               v25,
               *(_QWORD *)(a3 + 16),
               *(_QWORD *)(a3 + 24)) < 0 )
        {
          TargetLength = Pool2[1];
          if ( RtlFindClosestEncodableLength(TargetLength, &TargetLength) >= 0 )
          {
            v27 = TargetLength;
          }
          else
          {
            v27 = 0xFFFFFFFF00000000uLL;
            TargetLength = 0xFFFFFFFF00000000uLL;
          }
          RtlIoEncodeMemIoResource(
            (PIO_RESOURCE_DESCRIPTOR)a3,
            *(_BYTE *)(a3 + 1),
            v27,
            Alignment,
            *(_QWORD *)(a3 + 16),
            *(_QWORD *)(a3 + 24));
          Pool2[1] = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, &Alignment, 0LL, 0LL);
        }
      }
      else
      {
        *(_DWORD *)(a3 + 8) = *((_DWORD *)Pool2 + 2);
        *(_DWORD *)(a3 + 12) = v25;
      }
      if ( *(_QWORD *)(v39 + a1) == *((_QWORD *)v12 + 1) && *(_QWORD *)(v40 + a1) == *((_QWORD *)v12 + 2) )
      {
        NullResourceRequirement(a4);
      }
      else
      {
        *(_OWORD *)&a4->Option = *(_OWORD *)a3;
        *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)(a3 + 16);
        MaximumAddress = a4->u.Port.MaximumAddress;
        if ( *((_QWORD *)v12 + 1) <= MaximumAddress.QuadPart )
        {
          MaximumAddress = *(_LARGE_INTEGER *)(v12 + 8);
        }
        else
        {
          *((_LARGE_INTEGER *)v12 + 1) = MaximumAddress;
          *((_QWORD *)v12 + 2) = 0x40000000LL;
        }
        v28 = 0xFFFFFFFFLL;
        if ( *((_QWORD *)v12 + 3) > 0xFFFFFFFFuLL )
        {
          *((_QWORD *)v12 + 3) = 0xFFFFFFFFLL;
        }
        v35 = (unsigned int *)(v12 + 16);
        if ( !v26 )
        {
          a4->u.Port.Length = *((_DWORD *)v12 + 2);
          a4->u.Port.Alignment = *v35;
LABEL_51:
          if ( *(_BYTE *)(a2 + 1) )
          {
            v29 = *(_DWORD *)(a2 + 8);
            if ( v29 != *(_DWORD *)(a3 + 8) || v29 % *(_DWORD *)(a3 + 12) )
            {
              NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
            }
          }
          if ( Pool2[3] && (*(_QWORD *)(a3 + 24) & 0xFFFFFFFF00000000uLL) != 0 )
          {
            *(_QWORD *)(a3 + 24) = v28;
            *(_QWORD *)(a3 + 16) = 0LL;
            v30 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, 0LL, 0LL, 0LL);
            v31 = Pool2[3];
            if ( v31 < v30 )
            {
              *(_QWORD *)(a3 + 24) = v30 + *(_QWORD *)(a3 + 24) - v31;
            }
            NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
          }
          if ( *((_QWORD *)v12 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
          {
            a4->u.Port.MinimumAddress.QuadPart = 0LL;
            a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
            v32 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
            v33 = *((_QWORD *)v12 + 3);
            if ( v33 < v32 )
            {
              a4->u.Port.MaximumAddress.QuadPart += v32 - v33;
            }
          }
          goto LABEL_65;
        }
        if ( RtlIoEncodeMemIoResource(
               a4,
               a4->Type,
               MaximumAddress.QuadPart,
               *(_QWORD *)v35,
               a4->u.Port.MinimumAddress.QuadPart,
               a4->u.Interrupt.TargetedProcessors) < 0 )
        {
          TargetLength = *((_QWORD *)v12 + 1);
          if ( RtlFindClosestEncodableLength(TargetLength, &TargetLength) >= 0 )
          {
            v36 = TargetLength;
          }
          else
          {
            v36 = 0xFFFFFFFF00000000uLL;
            TargetLength = 0xFFFFFFFF00000000uLL;
          }
          RtlIoEncodeMemIoResource(
            a4,
            a4->Type,
            v36,
            *(_QWORD *)v35,
            a4->u.Port.MinimumAddress.QuadPart,
            a4->u.Interrupt.TargetedProcessors);
          *((_QWORD *)v12 + 1) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)v12 + 2, 0LL, 0LL);
        }
      }
      v28 = 0xFFFFFFFFLL;
      goto LABEL_51;
    }
  }
}
