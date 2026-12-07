/*
 * XREFs of HalpInterruptFindBestRouting
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 * Callees:
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptFindBestRouting(int *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR *v3; // rax
  _DWORD *v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ecx
  __int64 v7; // rbx
  ULONG_PTR *v8; // rdx
  int v9; // r11d
  ULONG_PTR v10; // r10
  ULONG_PTR i; // rax
  int v13; // [rsp+4Ch] [rbp+14h]

  v13 = HIDWORD(a2);
  v3 = HalpInterruptLookupController(*a1, a2, a3, a2);
  v6 = 0;
  v7 = (__int64)v3;
  if ( v3 )
  {
    v8 = v3 + 35;
    v9 = 0;
    v10 = v3[35];
    for ( i = v10; (ULONG_PTR *)i != v8; i = *(_QWORD *)i )
    {
      ++v9;
      if ( *(_DWORD *)(i + 16) == (_DWORD)v5 && *(_DWORD *)(i + 20) <= v13 && *(_DWORD *)(i + 24) > v13 )
      {
        break;
      }
    }
    if ( (ULONG_PTR *)i == v8 )
    {
      if ( v9 == 1 )
      {
        *v4 = *(_DWORD *)(v10 + 16);
        v4[1] = *(_DWORD *)(v10 + 20);
      }
      else
      {
        HalpInterruptSetProblemEx(v7, 23, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xDF5u);
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      *(_QWORD *)v4 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
