/*
 * XREFs of PciProgramMsiXInterrupt
 * Callers:
 *     PciProgramInterruptResource
 * Callees:
 *     __security_check_cookie
 *     PciProcessInterruptMessageData
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciProgramMsiXInterrupt(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int v3; // ebx
  unsigned int v4; // r12d
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rdi
  _DWORD *v12; // rsi
  __int64 *v13; // rsi
  _DWORD *v14; // rdi
  __int64 i; // rcx
  unsigned int v16; // r8d
  signed __int32 v17[8]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+34h] [rbp-44h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h]
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  int v23; // [rsp+50h] [rbp-28h]
  int v24; // [rsp+54h] [rbp-24h]
  __int64 v25; // [rsp+58h] [rbp-20h] BYREF
  int v26; // [rsp+60h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 16);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 1316);
  v25 = 0LL;
  v6 = a1;
  v26 = 0;
  v21 = a1;
  v20 = 0LL;
  *(_WORD *)v18 = 0;
  v19 = 0;
  v24 = 0;
  while ( v3 < v4 )
  {
    v7 = 4LL * v3;
    result = PciProcessInterruptMessageData(
               v6,
               *(_DWORD **)(a2 + 40),
               *(_DWORD *)(v7 + *(_QWORD *)(a2 + 32)) & 0x7FFFFFFF,
               &v20,
               &v19);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = v20;
    v10 = 4LL;
    v11 = &v22;
    v12 = (_DWORD *)(v2 + 16LL * v3);
    while ( v10 )
    {
      *(_DWORD *)v11 = *v12++;
      v11 = (__int64 *)((char *)v11 + 4);
      --v10;
    }
    v22 = v9;
    v23 = v19;
    if ( *(int *)(v7 + *(_QWORD *)(a2 + 32)) < 0 )
    {
      v24 |= 1u;
    }
    else
    {
      v24 &= ~1u;
    }
    v13 = &v22;
    v14 = (_DWORD *)(v2 + 16LL * v3);
    for ( i = 4LL; i; --i )
    {
      *v14 = *(_DWORD *)v13;
      v13 = (__int64 *)((char *)v13 + 4);
      ++v14;
    }
    _InterlockedOr(v17, 0);
    v6 = v21;
    ++v3;
  }
  PciReadDeviceConfig(v6, (unsigned __int8 *)&v25 + 2, *(unsigned __int8 *)(v6 + 61) + 2, 2u);
  v16 = *(unsigned __int8 *)(v6 + 61) + 2;
  WORD1(v25) |= 0x8000u;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v25 + 2, v16, 2u);
  if ( (*(_DWORD *)(v6 + 1712) & 0x200000) != 0 )
  {
    PciReadDeviceConfig(v6, v18, 4u, 2u);
    *(_WORD *)v18 &= ~0x400u;
    PciWriteDeviceConfig(v6, v18, 4u, 2u);
  }
  return 0LL;
}
