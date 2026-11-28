/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers @ 0x14005E564
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x140078610 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbPdoGetResourceDescriptor @ 0x14001A880 (PciFpbPdoGetResourceDescriptor.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140021180 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbpRequestBusNumbers @ 0x14005EAA4 (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x14005EAE8 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(int a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 i; // rdx
  __int64 NextConsecutiveRange; // rax
  int v8; // r8d
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+48h] BYREF

  v14 = 0LL;
  v3 = a3;
  if ( (*(_BYTE *)(a3 + 1688) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 1964) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1912, 1, &v14);
      v13 = 0LL;
      for ( i = 0LL; ; i = v9 + v10 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v14, i, &v13, 0);
        v9 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
          break;
        v10 = v13;
        LOBYTE(v8) = 1;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, v8, NextConsecutiveRange, 0LL, 0) < 0 )
          goto LABEL_10;
        PciFpbpSetBusNumberDecodeUpstream(a2, (unsigned int)v10, (unsigned int)(v9 + v10 - 1));
        v13 = v9 + v10;
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a3 + 1360);
      v12 = *(unsigned __int8 *)(a3 + 1361);
      LOBYTE(a3) = 1;
      LODWORD(v13) = v11;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v13, a3, v12 - v11 + 1, 0LL, 0) < 0 )
LABEL_10:
        KeBugCheckEx(0xA1u, *(unsigned int *)(v3 + 32), *(unsigned int *)(v3 + 36), a2, 0LL);
      PciFpbpSetBusNumberDecodeUpstream(a2, v11, v12);
    }
  }
}
