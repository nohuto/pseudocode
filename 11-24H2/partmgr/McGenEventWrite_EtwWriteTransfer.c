/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x140003BB0
 * Callers:
 *     McTemplateK0qdds_EtwWriteTransfer @ 0x140002280 (McTemplateK0qdds_EtwWriteTransfer.c)
 *     McTemplateK0pxxxquu_EtwWriteTransfer @ 0x140002960 (McTemplateK0pxxxquu_EtwWriteTransfer.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003770 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     McTemplateK0xxx_EtwWriteTransfer @ 0x140003C14 (McTemplateK0xxx_EtwWriteTransfer.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x140006C80 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000A3D4 (McTemplateK0qp_EtwWriteTransfer.c)
 *     McTemplateK0qpd_EtwWriteTransfer @ 0x14000A448 (McTemplateK0qpd_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000A4C8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x14000A534 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qqQR1_EtwWriteTransfer @ 0x14000D210 (McTemplateK0qqQR1_EtwWriteTransfer.c)
 *     McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer @ 0x14000D298 (McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr.c)
 *     McTemplateK0qdq_EtwWriteTransfer @ 0x14000F844 (McTemplateK0qdq_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)qword_14001A008;
  if ( qword_14001A008 )
  {
    *(_QWORD *)UserData = qword_14001A008;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v7;
  return EtwWriteTransfer(Microsoft_Windows_Partition_Context, a2, a3, 0LL, a4, UserData);
}
