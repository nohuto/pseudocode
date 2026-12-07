/*
 * XREFs of CcPerfLogScheduleReadAhead
 * Callers:
 *     CcScheduleReadAheadNuma
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     memset_0
 */

void __fastcall CcPerfLogScheduleReadAhead(__int64 a1, _QWORD *a2, _QWORD *a3, int a4, int a5, char a6, int a7)
{
  __int64 v10; // rbx
  __int64 v12; // rdi
  unsigned int v13; // ecx
  _QWORD *v14; // [rsp+38h] [rbp-41h] BYREF
  int v15; // [rsp+40h] [rbp-39h]
  int v16; // [rsp+44h] [rbp-35h]
  _QWORD v17[3]; // [rsp+48h] [rbp-31h] BYREF
  int v18; // [rsp+60h] [rbp-19h]
  int v19; // [rsp+64h] [rbp-15h]
  int v20; // [rsp+68h] [rbp-11h]
  __int64 v21; // [rsp+70h] [rbp-9h]
  __int64 v22; // [rsp+78h] [rbp-1h]
  char v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+84h] [rbp+Bh]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]

  v10 = 0LL;
  v12 = 0LL;
  memset_0(v17, 0, 0x48uLL);
  if ( a2 )
  {
    v10 = a2[6];
    v12 = *(_QWORD *)(a2[5] + 8LL);
    v17[1] = a2[3];
  }
  v17[2] = *a3;
  v19 = a5;
  v17[0] = a1;
  v18 = a4;
  v13 = v26 & 0xFFFFFFFE | (a7 == 1);
  v26 = v13;
  if ( v10 )
  {
    v20 = *(_DWORD *)(v10 + 52);
    v21 = *(_QWORD *)(v10 + 56);
    v22 = *(_QWORD *)(v10 + 64);
    v26 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(*(_DWORD *)v10 >> 15)) & 2;
    v24 = *(_DWORD *)(v10 + 48);
  }
  if ( v12 )
  {
    v25 = *(_DWORD *)(v12 + 152);
  }
  v16 = 0;
  v23 = a6;
  v15 = 72;
  v14 = v17;
  EtwTraceKernelEvent((char *)&v14, 1u, 0x80020000, 5644, 5249282);
}
