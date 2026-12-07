/*
 * XREFs of SmHwAcceleratorIssueRequest
 * Callers:
 *     SmStoreCompressBuffer
 *     SmStoreDecompressBuffer
 * Callees:
 *     AccelCompressBuffer
 *     AccelDecompressBuffer
 *     memset_0
 */

__int64 __fastcall SmHwAcceleratorIssueRequest(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  __int64 result; // rax
  _QWORD v19[2]; // [rsp+28h] [rbp-91h] BYREF
  int v20; // [rsp+38h] [rbp-81h]
  int v21; // [rsp+3Ch] [rbp-7Dh]
  __int64 v22; // [rsp+40h] [rbp-79h]
  __int64 v23; // [rsp+48h] [rbp-71h]
  __int64 v24; // [rsp+50h] [rbp-69h]
  int v25; // [rsp+58h] [rbp-61h]
  __int64 v26; // [rsp+60h] [rbp-59h]
  int v27; // [rsp+68h] [rbp-51h]
  int v28; // [rsp+88h] [rbp-31h] BYREF
  __int64 v29; // [rsp+90h] [rbp-29h]
  int v30; // [rsp+98h] [rbp-21h]
  int v31; // [rsp+9Ch] [rbp-1Dh]
  __int64 v32; // [rsp+A0h] [rbp-19h]
  __int64 v33; // [rsp+A8h] [rbp-11h]
  __int64 v34; // [rsp+B0h] [rbp-9h]
  int v35; // [rsp+B8h] [rbp-1h]
  __int64 v36; // [rsp+C0h] [rbp+7h]
  int v37; // [rsp+C8h] [rbp+Fh]

  memset_0(&v28, 0, 0x58uLL);
  memset_0(v19, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = a2;
  v13 = *(_QWORD *)(v11 + 32);
  v14 = *(_DWORD *)(v13 + 40) * a2;
  v15 = *(_QWORD *)(a1 + 16) + (unsigned int)(*(_DWORD *)(v13 + 4LL * *(int *)(v11 + 60) + 56) * v12);
  if ( a3 )
  {
    v20 = 1;
    v21 = 1;
    v24 = a6;
    v25 = a7;
    v27 = a5;
    LODWORD(v19[0]) = 5767169;
    v19[1] = v14 + a1 + 32;
    v22 = v15;
    v23 = 5LL;
    v26 = a4;
  }
  else
  {
    v30 = 1;
    v31 = 1;
    v35 = a5;
    v36 = a6;
    v37 = a7;
    v28 = 5767169;
    v29 = v14 + a1 + 32;
    v32 = v15;
    v33 = 4LL;
    v34 = a4;
  }
  do
  {
    if ( a3 )
    {
      v16 = AccelDecompressBuffer((__int64)v19);
    }
    else
    {
      v16 = AccelCompressBuffer((__int64)&v28);
    }
    v17 = v16;
  }
  while ( v16 == -1058078719 );
  result = 259LL;
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  return result;
}
