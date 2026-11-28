/*
 * XREFs of PciProgramMsiXInterrupt @ 0x140008C30
 * Callers:
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x140008DF0 (PciProcessInterruptMessageData.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiXInterrupt(__int64 a1, _QWORD *a2)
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
  __int64 v16; // r8
  signed __int32 v17[8]; // [rsp+0h] [rbp-78h] BYREF
  _WORD v18[2]; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+34h] [rbp-44h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h]
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  int v23; // [rsp+50h] [rbp-28h]
  int v24; // [rsp+54h] [rbp-24h]
  __int64 v25; // [rsp+58h] [rbp-20h] BYREF
  int v26; // [rsp+60h] [rbp-18h]

  v2 = a2[2];
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 1316);
  v25 = 0LL;
  v6 = a1;
  v26 = 0;
  v21 = a1;
  v20 = 0LL;
  v18[0] = 0;
  v19 = 0;
  v24 = 0;
  while ( v3 < v4 )
  {
    v7 = 4LL * v3;
    result = PciProcessInterruptMessageData(
               v6,
               a2[5],
               *(_DWORD *)(v7 + a2[4]) & 0x7FFFFFFF,
               (unsigned int)&v20,
               (__int64)&v19);
    if ( (int)result < 0 )
      return result;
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
    if ( *(int *)(v7 + a2[4]) < 0 )
      v24 |= 1u;
    else
      v24 &= ~1u;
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
  PciReadDeviceConfig(v6, (char *)&v25 + 2, (unsigned int)*(unsigned __int8 *)(v6 + 61) + 2, 2LL);
  v16 = (unsigned int)*(unsigned __int8 *)(v6 + 61) + 2;
  WORD1(v25) |= 0x8000u;
  PciWriteDeviceConfig(v6, (char *)&v25 + 2, v16, 2LL);
  if ( (*(_DWORD *)(v6 + 1712) & 0x200000) != 0 )
  {
    PciReadDeviceConfig(v6, v18, 4LL, 2LL);
    v18[0] &= ~0x400u;
    PciWriteDeviceConfig(v6, v18, 4LL, 2LL);
  }
  return 0LL;
}
