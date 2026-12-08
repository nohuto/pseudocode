/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 * Callees:
 *     PciFpbPdoGetResourceDescriptor
 *     PciFpbpRequestBusNumbers
 *     PciFpbpSetBusNumberDecodeUpstream
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(_DWORD *a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 i; // rdx
  __int64 NextConsecutiveRange; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rsi
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  RTL_BITMAP *v13; // [rsp+78h] [rbp+48h] BYREF

  v13 = 0LL;
  if ( (*(_BYTE *)(a3 + 1688) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 1964) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1912, 1, &v13);
      v12 = 0LL;
      for ( i = 0LL; ; i = v8 + v9 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v13, i, &v12, 0);
        v8 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
        {
          break;
        }
        v9 = v12;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int *)&v12, 1, NextConsecutiveRange, 0LL, 0) < 0 )
        {
          goto LABEL_10;
        }
        PciFpbpSetBusNumberDecodeUpstream(a2, v9, v8 + v9 - 1);
        v12 = v8 + v9;
      }
    }
    else
    {
      v10 = *(unsigned __int8 *)(a3 + 1360);
      v11 = *(unsigned __int8 *)(a3 + 1361);
      LODWORD(v12) = v10;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int *)&v12, 1, v11 - v10 + 1, 0LL, 0) < 0 )
      {
LABEL_10:
        KeBugCheckEx(0xA1u, *(unsigned int *)(a3 + 32), *(unsigned int *)(a3 + 36), a2, 0LL);
      }
      PciFpbpSetBusNumberDecodeUpstream(a2, v10, v11);
    }
  }
}
