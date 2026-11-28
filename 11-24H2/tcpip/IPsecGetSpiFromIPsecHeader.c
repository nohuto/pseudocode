/*
 * XREFs of IPsecGetSpiFromIPsecHeader @ 0x1401881E8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IPsecGetSpiFromIPsecHeader(struct _NET_BUFFER *a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int v5; // edx
  ULONG DataLength; // edx
  _DWORD *DataBuffer; // rax
  unsigned int v8; // eax
  ULONG v9; // edx
  unsigned int *v10; // rax
  __int64 v11; // rax
  _OWORD Storage[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h]
  int v15; // [rsp+58h] [rbp-40h]
  _OWORD v16[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+80h] [rbp-18h]

  v3 = 0LL;
  *a3 = 0;
  v5 = a2 - 50;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      DataLength = a1->DataLength;
      v14 = 0LL;
      v15 = 0;
      memset(Storage, 0, sizeof(Storage));
      if ( DataLength >= 0xC )
      {
        if ( DataLength > 0x2C )
          DataLength = 44;
        DataBuffer = NdisGetDataBuffer(a1, DataLength, Storage, 1u, 0);
        if ( DataBuffer )
        {
          v8 = DataBuffer[1];
LABEL_14:
          *a3 = _byteswap_ulong(v8);
          return v3;
        }
      }
    }
  }
  else
  {
    v9 = a1->DataLength;
    v17 = 0LL;
    v16[0] = 0LL;
    if ( v9 > 0x28 )
      v9 = 40;
    v16[1] = 0LL;
    v10 = (unsigned int *)NdisGetDataBuffer(a1, v9, v16, 1u, 0);
    if ( v10 )
    {
      v8 = *v10;
      goto LABEL_14;
    }
  }
  v11 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPsecGetSpiFromIPsecHeader", -1073741285);
  v3 = v11;
  if ( v11 )
    WfpReportErrorIPSec(v11, "IPsecGetSpiFromIPsecHeader", 8011LL);
  return v3;
}
