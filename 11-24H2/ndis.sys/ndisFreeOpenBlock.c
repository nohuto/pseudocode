/*
 * XREFs of ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisNblTrackerDeregisterComponent
 */

void __fastcall ndisFreeOpenBlock(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rbx
  ULONG SetBits; // edx
  _DWORD *v6; // r8
  int v7; // ecx
  _NDIS_REFCOUNT_TAGGED_ENTRY *v8; // r9
  ULONG_PTR v9; // rcx
  void *v10; // rcx
  void *v11; // rbx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void *)P[87];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    P[87] = 0LL;
  }
  v3 = (void *)P[88];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    P[88] = 0LL;
  }
  NdisNblTrackerDeregisterComponent(P[73]);
  v4 = P[74];
  if ( (v4 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v4 == 1 )
  {
    if ( v4 == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v4 + 1) )
    {
      if ( *(_BYTE *)(v4 + 1) == 1 )
      {
        SetBits = 0;
        if ( *(_BYTE *)(v4 + 2) )
        {
          v6 = (_DWORD *)(v4 + 64);
          while ( ((*v6 >> 1) & 0x7FFF) == *v6 >> 17 )
          {
            ++SetBits;
            v6 += 16;
            if ( SetBits >= *(unsigned __int8 *)(v4 + 2) )
            {
              goto LABEL_14;
            }
          }
          goto LABEL_23;
        }
      }
    }
    else
    {
      BitMapHeader.SizeOfBitMap = *(unsigned __int8 *)(v4 + 2);
      *(&BitMapHeader.SizeOfBitMap + 1) = 0;
      BitMapHeader.Buffer = (unsigned int *)(v4 + 16);
      SetBits = RtlFindSetBits(&BitMapHeader, 1u, 0);
      if ( SetBits != -1 )
      {
        goto LABEL_23;
      }
      v7 = 0;
      if ( *(_BYTE *)(v4 + 3) )
      {
        v8 = *(_NDIS_REFCOUNT_TAGGED_ENTRY **)(v4 + 8);
        while ( !v8[v7].RefCount )
        {
          if ( ++v7 >= (unsigned int)*(unsigned __int8 *)(v4 + 3) )
          {
            goto LABEL_14;
          }
        }
        SetBits = v8[v7].Tag;
LABEL_23:
        if ( SetBits == -2 )
        {
LABEL_24:
          ndisFreeRefCountAuxiliaryMemory((struct _NDIS_REFCOUNT_BLOCK *)v4);
          ExFreePoolWithTag((PVOID)v4, 0);
          goto LABEL_25;
        }
LABEL_32:
        ndisBugCheckEx(0x1EuLL, 4uLL, v4, SetBits);
      }
    }
LABEL_14:
    if ( (*(_BYTE *)v4 & 2) == 0 )
    {
      goto LABEL_24;
    }
    SetBits = 255;
    goto LABEL_32;
  }
LABEL_25:
  v9 = P[90];
  P[74] = 0LL;
  ndisFreePerProcessorSlot(v9, 0x6F6D444EuLL);
  v10 = (void *)P[60];
  P[90] = 0LL;
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    P[60] = 0LL;
  }
  v11 = (void *)P[128];
  if ( v11 )
  {
    (**(void (__fastcall ***)(_QWORD, _QWORD))v11)(P[128], 0LL);
    ExFreePoolWithTag(v11, 0);
  }
  ExFreePoolWithTag(P, 0);
}
