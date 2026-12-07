/*
 * XREFs of NdisMAllocateNetBufferSGList
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?RtlCopyMdlToBuffer@@YAJPEAU_MDL@@_KPEAX1PEA_K@Z
 *     _guard_dispatch_icall
 *     PplpLazyInitializeLookasideList
 *     WPP_RECORDER_SF_d
 */

NDIS_STATUS __stdcall NdisMAllocateNetBufferSGList(
        NDIS_HANDLE NdisMiniportDmaHandle,
        PNET_BUFFER NetBuffer,
        PVOID Context,
        ULONG Flags,
        PVOID ScatterGatherListBuffer,
        ULONG ScatterGatherListBufferSize)
{
  __int64 v6; // r10
  char v7; // r15
  int v8; // ebp
  int v10; // eax
  unsigned int Number; // ebx
  unsigned int DataOffset; // ecx
  _MDL *MdlChain; // rdi
  ULONG i; // eax
  unsigned int DataLength; // eax
  char *v17; // r14
  unsigned __int16 *p_Reserved; // r12
  NDIS_STATUS v19; // r8d
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  PLOOKASIDE_LIST_EX v26; // rcx
  PVOID v27; // rax
  __int64 v28; // r12
  __int64 v29; // r8
  __int64 v30; // rdx
  ULONG v31; // r13d
  struct _MDL *v32; // r14
  char *Pool2; // rax
  struct _MDL *Mdl; // rax
  unsigned __int16 v35; // ax
  char v36[8]; // [rsp+28h] [rbp-A0h]
  int v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+38h] [rbp-90h]
  _QWORD *v39; // [rsp+60h] [rbp-68h]
  _QWORD *v40; // [rsp+68h] [rbp-60h]
  unsigned __int16 *v41; // [rsp+70h] [rbp-58h]
  __int64 v42; // [rsp+78h] [rbp-50h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  PLOOKASIDE_LIST_EX Lookaside; // [rsp+88h] [rbp-40h] BYREF
  unsigned __int16 *Entry; // [rsp+D0h] [rbp+8h]
  PVOID Entrya; // [rsp+D0h] [rbp+8h]
  char *Entryb; // [rsp+D0h] [rbp+8h]
  ULONG NumberOfBytes; // [rsp+E8h] [rbp+20h]
  int NumberOfBytesa; // [rsp+E8h] [rbp+20h]

  v6 = *((_QWORD *)NdisMiniportDmaHandle + 1);
  v43 = v6;
  v7 = Flags & 1;
  v42 = 0LL;
  LOWORD(v8) = 0;
  v10 = *(_DWORD *)(v6 + 48);
  Number = -1;
  if ( v10 || *(_DWORD *)(v6 + 80) )
  {
    v23 = *(_QWORD *)(v6 + 40);
    v8 = *(_DWORD *)(v6 + 80);
    v42 = v23;
    if ( !v23 )
    {
      v23 = *(_QWORD *)(v6 + 40);
      v42 = v23;
    }
    if ( (v10 & 0x400) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v23 + ndisPcwPerCpuDataStride * Number + 80);
    }
    if ( (v8 & 0x400) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + v23 + ndisPcwPerCpuDataStride * Number + 384) = __rdtsc();
    }
  }
  if ( *((_QWORD *)NdisMiniportDmaHandle + 2) )
  {
    ndisBugCheckEx(0x28uLL, 3uLL, 0LL, 0LL);
  }
  DataOffset = NetBuffer->DataOffset;
  MdlChain = NetBuffer->MdlChain;
  if ( !MdlChain )
  {
    return -1073741823;
  }
  for ( i = MdlChain->ByteCount; DataOffset >= i; i = MdlChain->ByteCount )
  {
    MdlChain = MdlChain->Next;
    DataOffset -= i;
  }
  DataLength = NetBuffer->DataLength;
  NetBuffer->Link.Region = (unsigned __int64)MdlChain;
  NetBuffer->CurrentMdlOffset = DataOffset;
  NumberOfBytes = DataLength + DataOffset;
  if ( DataLength + DataOffset < DataLength )
  {
    return -1073676268;
  }
  v17 = (char *)MdlChain->StartVa + MdlChain->ByteOffset;
  p_Reserved = &NetBuffer->Reserved;
  if ( v7 )
  {
    *p_Reserved |= 4u;
  }
  v39 = (char *)NdisMiniportDmaHandle + 40;
  if ( ScatterGatherListBuffer )
  {
    v40 = (char *)NdisMiniportDmaHandle + 48;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, unsigned int, _QWORD, PVOID, char, PVOID, ULONG))(*(_QWORD *)(*((_QWORD *)NdisMiniportDmaHandle + 5) + 8LL) + 112LL))(
            *((_QWORD *)NdisMiniportDmaHandle + 5),
            *(_QWORD *)(v6 + 3824),
            MdlChain,
            v17,
            DataLength + DataOffset,
            *((_QWORD *)NdisMiniportDmaHandle + 6),
            Context,
            v7,
            ScatterGatherListBuffer,
            ScatterGatherListBufferSize);
    if ( v19 >= 0 )
    {
      goto LABEL_11;
    }
    Entry = &NetBuffer->Reserved;
  }
  else
  {
    Entry = &NetBuffer->Reserved;
    v40 = (char *)NdisMiniportDmaHandle + 48;
  }
  v24 = *((_QWORD *)NdisMiniportDmaHandle + 10);
  v41 = &NetBuffer->Reserved;
  v25 = (unsigned __int64)(KeGetPcr()->Prcb.Number + 1) << 7;
  v26 = (PLOOKASIDE_LIST_EX)(v25 + v24 + 64);
  Lookaside = v26;
  if ( !LOBYTE(v26[1].L.Depth) )
  {
    PplpLazyInitializeLookasideList(v24, v25 + v24 + 64);
    v26 = Lookaside;
    v41 = Entry;
  }
  v27 = ExAllocateFromLookasideListEx(v26);
  Entrya = v27;
  if ( v27 )
  {
    *p_Reserved |= 1u;
    v28 = v43;
    NetBuffer->NdisReserved[0] = v27;
    LOBYTE(v37) = v7;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, ULONG, _QWORD, PVOID, int, PVOID, _DWORD))(*(_QWORD *)(*((_QWORD *)NdisMiniportDmaHandle + 5) + 8LL) + 112LL))(
            *((_QWORD *)NdisMiniportDmaHandle + 5),
            *(_QWORD *)(v43 + 3824),
            MdlChain,
            v17,
            NumberOfBytes,
            *((_QWORD *)NdisMiniportDmaHandle + 6),
            Context,
            v37,
            v27,
            *((_DWORD *)NdisMiniportDmaHandle + 18));
    if ( v19 >= 0 )
    {
      goto LABEL_11;
    }
    NetBuffer->NdisReserved[0] = 0LL;
    *v41 &= ~1u;
    v29 = *((_QWORD *)NdisMiniportDmaHandle + 10);
    v39 = (char *)NdisMiniportDmaHandle + 40;
    v40 = (char *)NdisMiniportDmaHandle + 48;
    v30 = v29 + ((unsigned __int64)(KeGetPcr()->Prcb.Number + 1) << 7) + 64;
    Lookaside = (PLOOKASIDE_LIST_EX)v30;
    if ( !*(_BYTE *)(v30 + 112) )
    {
      PplpLazyInitializeLookasideList(v29, v30);
      v39 = (char *)NdisMiniportDmaHandle + 40;
      v40 = (char *)NdisMiniportDmaHandle + 48;
    }
    ExFreeToLookasideListEx(Lookaside, Entrya);
    v41 = &NetBuffer->Reserved;
  }
  else
  {
    v28 = v43;
  }
  v31 = NumberOfBytes;
  LOBYTE(v37) = v7;
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, ULONG, _QWORD, PVOID, int))(*(_QWORD *)(*v39 + 8LL)
                                                                                             + 88LL))(
          *v39,
          *(_QWORD *)(v28 + 3824),
          MdlChain,
          v17,
          NumberOfBytes,
          *v40,
          Context,
          v37);
  if ( v19 < 0 )
  {
    v32 = 0LL;
    Lookaside = 0LL;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, NumberOfBytes, 'gsDN');
    Entryb = Pool2;
    if ( Pool2 )
    {
      Mdl = IoAllocateMdl(Pool2, NumberOfBytes, 0, 0, 0LL);
      v32 = Mdl;
      if ( Mdl )
      {
        MmBuildMdlForNonPagedPool(Mdl);
        v32->Next = 0LL;
        if ( !v7
          || (NumberOfBytesa = RtlCopyMdlToBuffer(MdlChain, 0LL, Entryb, NumberOfBytes, (unsigned __int64 *)&Lookaside),
              v19 = NumberOfBytesa,
              NumberOfBytesa >= 0) )
        {
          NetBuffer->NdisReserved[0] = v32;
          *v41 |= 2u;
          LOBYTE(v38) = v7;
          NumberOfBytesa = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _MDL *, char *, ULONG, _QWORD, PVOID, int))(*(_QWORD *)(*v39 + 8LL) + 88LL))(
                             *v39,
                             *(_QWORD *)(v28 + 3824),
                             v32,
                             Entryb,
                             v31,
                             *v40,
                             Context,
                             v38);
          v19 = NumberOfBytesa;
          if ( NumberOfBytesa >= 0 )
          {
            goto LABEL_11;
          }
        }
      }
      else
      {
        v19 = -1073741670;
        NumberOfBytesa = -1073741670;
      }
      Pool2 = Entryb;
    }
    else
    {
      v19 = -1073741670;
      NumberOfBytesa = -1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = v19;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x31u,
        (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
        *(_QWORD *)v36);
      v19 = NumberOfBytesa;
      Pool2 = Entryb;
    }
    if ( v32 )
    {
      IoFreeMdl(v32);
      v19 = NumberOfBytesa;
      Pool2 = Entryb;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      v19 = NumberOfBytesa;
    }
    NetBuffer->NdisReserved[0] = 0LL;
    v35 = NetBuffer->Reserved & 0xFFFD;
    NetBuffer->Reserved = v35;
    if ( v19 < 0 )
    {
      NetBuffer->Reserved = v35 & 0xFFFB;
    }
  }
LABEL_11:
  if ( (v8 & 0x400) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v21 = v42 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
    v22 = __rdtsc();
    *(_QWORD *)(v21 + 184) += (((unsigned __int64)HIDWORD(v22) << 32) | (unsigned int)v22) - *(_QWORD *)(v21 + 384);
    *(_QWORD *)(v21 + 384) = 0LL;
  }
  return v19;
}
