/*
 * XREFs of HalpInterruptSetDestinationInternal
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSetDestinationInternal(__int64 *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR *i; // rax
  __int64 v6; // rbx
  ULONG_PTR *v7; // rcx
  ULONG_PTR *v8; // rdi
  int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // r13
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _DWORD *v15; // r15
  int v16; // r8d
  ULONG_PTR v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  signed __int32 v21[8]; // [rsp+0h] [rbp-70h] BYREF
  __int128 v22; // [rsp+30h] [rbp-40h]
  __int128 v23; // [rsp+40h] [rbp-30h]
  __int128 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+60h] [rbp-10h]
  __int64 v26; // [rsp+A0h] [rbp+30h] BYREF

  v26 = *a1;
  HalpInterruptApplyOverrides((__int64)&v26, 0LL, 0LL);
  for ( i = HalpInterruptLookupController(v26); ; i = HalpInterruptLookupController(v26) )
  {
    v6 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( (i[31] & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, (ULONG_PTR)i, 0x7931847uLL);
    }
    v7 = (ULONG_PTR *)i[33];
    do
    {
      if ( v7 == i + 33 )
      {
        goto LABEL_17;
      }
      v8 = v7;
      v7 = (ULONG_PTR *)*v7;
      v9 = *((_DWORD *)v8 + 5);
    }
    while ( v9 > SHIDWORD(v26) || *((_DWORD *)v8 + 6) <= SHIDWORD(v26) );
    v10 = HIDWORD(v26) - v9;
    if ( !v8 )
    {
LABEL_17:
      HalpInterruptSetProblemEx(v6, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x42Fu);
      return (unsigned int)-1073741275;
    }
    if ( *(_BYTE *)(v8[6] + 16LL * v10) )
    {
      HalpInterruptSetProblemEx(v6, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x43Cu);
      return (unsigned int)-1073741811;
    }
    v11 = 56LL * v10;
    v12 = v11 + v8[5];
    v13 = *(_OWORD *)(v12 + 16);
    v22 = *(_OWORD *)v12;
    v14 = *(_OWORD *)(v12 + 32);
    v23 = v13;
    *(_QWORD *)&v13 = *(_QWORD *)(v12 + 48);
    v24 = v14;
    v25 = v13;
    HalpInterruptDestinationToTarget(2LL * v10, a2, (_DWORD *)(v12 + 24));
    v15 = (_DWORD *)(v12 + 16);
    HalpInterruptFindBestRouting((int *)&v26, *(_QWORD *)a3, v12 + 16);
    _InterlockedOr(v21, 0);
    v16 = HalpInterruptSetLineStateInternal(v6, (__int64)&v26, v12);
    if ( v16 < 0 )
    {
      HalpInterruptSetProblemEx(v6, 7, v16, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x463u);
      v18 = v8[5];
      v19 = v23;
      *(_OWORD *)(v18 + v11) = v22;
      v20 = v24;
      *(_OWORD *)(v18 + v11 + 16) = v19;
      *(_QWORD *)&v19 = v25;
      *(_OWORD *)(v18 + v11 + 32) = v20;
      *(_QWORD *)(v18 + v11 + 48) = v19;
      return (unsigned int)v16;
    }
    if ( *(_DWORD *)(v12 + 20) == *(_DWORD *)(a3 + 4) && *v15 == *(_DWORD *)a3 )
    {
      return (unsigned int)v16;
    }
    v26 = *(_QWORD *)v15;
  }
  HalpInterruptLastProblemController = 0LL;
  HalpInterruptLastProblemStatus = 0;
  HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
  HalpInterruptLastProblem = 17;
  HalpInterruptLastProblemLine = 1047;
  return (unsigned int)-1073741275;
}
