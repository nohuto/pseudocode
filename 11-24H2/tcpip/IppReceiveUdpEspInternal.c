/*
 * XREFs of IppReceiveUdpEspInternal @ 0x1400F48AC
 * Callers:
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1400F477C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IppReceiveUdpEspList @ 0x1400F4840 (IppReceiveUdpEspList.c)
 *     IppReceiveUdpEspNbl @ 0x140140290 (IppReceiveUdpEspNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall IppReceiveUdpEspInternal(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // cx
  ULONG v11; // eax
  ULONG DataLength; // ecx
  unsigned int v13; // ebp
  unsigned int v14; // edx
  ULONG v15; // esi
  _BYTE *DataBuffer; // rax
  unsigned int CurrentMdlOffset; // ecx
  _BYTE *v18; // rbp
  NDIS_STATUS v19; // eax
  unsigned int v20; // ecx
  char Storage[8]; // [rsp+30h] [rbp-68h] BYREF
  char v22[8]; // [rsp+38h] [rbp-60h] BYREF

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  v9 = *(_QWORD *)(a2 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  if ( v5->DataLength < 8 )
    goto LABEL_13;
  v10 = __ROR2__(*((_WORD *)NdisGetDataBuffer(v5, 8u, Storage, 1u, 0) + 2), 8);
  if ( v10 < 8u )
    goto LABEL_13;
  v11 = v10;
  DataLength = v5->DataLength;
  if ( v11 > DataLength )
    goto LABEL_13;
  v13 = v11 - 8;
  v14 = v5->CurrentMdlOffset + 8;
  if ( v14 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength = DataLength - 8;
    v5->CurrentMdlOffset = v14;
  }
  v15 = 4;
  if ( v13 < 4 )
    v15 = v13;
  DataBuffer = NdisGetDataBuffer(v5, v15, v22, 1u, 0);
  CurrentMdlOffset = v5->CurrentMdlOffset;
  v18 = DataBuffer;
  if ( CurrentMdlOffset < 8 )
  {
    v19 = NdisRetreatNetBufferDataStart(v5, 8u, 0, NetioAllocateMdl);
  }
  else
  {
    v5->DataOffset -= 8;
    v5->DataLength += 8;
    v5->CurrentMdlOffset = CurrentMdlOffset - 8;
    v19 = 0;
  }
  if ( v19 < 0 )
    v15 = 0;
  if ( v15 != 1 )
    goto LABEL_13;
  if ( v19 < 0 )
    v18 = 0LL;
  if ( *v18 == 0xFF )
  {
    *(_DWORD *)(a1 + 140) = 0;
    *a4 = 59;
  }
  else
  {
LABEL_13:
    *a3 = 1;
    v20 = v5->CurrentMdlOffset + 8;
    if ( v20 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
    }
    else
    {
      v5->DataOffset += 8;
      v5->DataLength -= 8;
      v5->CurrentMdlOffset = v20;
    }
    *a4 = 50;
    *a5 += 8;
  }
  ++*(_DWORD *)(v9 + 220);
}
