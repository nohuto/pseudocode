/*
 * XREFs of InetDeletePortPool @ 0x140146960
 * Callers:
 *     TcpCreateCompartment @ 0x14014DAA0 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x14014DD10 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x1401573B0 (UdpDeleteCompartment.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall InetDeletePortPool(struct _ERESOURCE *P, int a2)
{
  int Flink; // eax
  PVOID *p_OwnerTable; // rdi
  __int64 v5; // rsi
  int v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  _QWORD v8[5]; // [rsp+40h] [rbp-58h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140229448 > 5 )
  {
    v6 = a2;
    v8[4] = &v6;
    Flink = (int)P[1].SystemResourcesList.Flink;
    v10 = 0;
    v7 = Flink;
    v9 = 4;
    v11 = &v7;
    v13 = 0;
    v12 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F846A,
      0LL,
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
  p_OwnerTable = (PVOID *)&P[2].OwnerTable;
  v5 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_OwnerTable++, 0);
    --v5;
  }
  while ( v5 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}
