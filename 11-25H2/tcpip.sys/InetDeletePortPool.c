/*
 * XREFs of InetDeletePortPool
 * Callers:
 *     TcpCreateCompartment
 *     TcpDeleteCompartment
 *     UdpDeleteCompartment
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InetDeletePortPool(_ERESOURCE *P, int a2)
{
  int Flink; // eax
  PVOID *p_OwnerTable; // rdi
  __int64 v5; // rsi
  int v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140229448 > 5 )
  {
    v6 = a2;
    v9 = &v6;
    Flink = (int)P[1].SystemResourcesList.Flink;
    v11 = 0;
    v7 = Flink;
    v10 = 4;
    v12 = &v7;
    v14 = 0;
    v13 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F846A, 0LL, 0LL, 4u, &v8);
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
