/*
 * XREFs of PspDeleteKernelStack
 * Callers:
 *     KeEnumerateKernelStackSegments
 * Callees:
 *     KeResetKernelShadowStackRstorssp
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStack
 */

char __fastcall PspDeleteKernelStack(__int64 a1, __int64 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  int v6; // r10d
  _DWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int128 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 || (v4 = 8, a2[2] != *(_QWORD *)(a1 + 96)) )
  {
    v4 = 2;
  }
  v9 = 0LL;
  v8[0] = v4;
  v11 = *a2;
  v12 = 0LL;
  v8[1] = 5;
  v10 = a1;
  MmDeleteKernelStack((__int64)v8);
  v5 = a2[6];
  if ( v5 )
  {
    v6 = a2[5] & 7;
    v13 = a2[6];
    if ( v6 == 2 )
    {
      KeResetKernelShadowStackRstorssp((unsigned __int64 *)&v13, a2[7]);
      v5 = v13;
    }
    LOBYTE(v5) = KiDeleteKernelShadowStack(a1, a2[4], v6, 0, v5);
  }
  return v5;
}
