/*
 * XREFs of HalpDmaCvmMakeMdlDeviceShared
 * Callers:
 *     HalpDmaAllocateScatterMemory
 * Callees:
 *     HalpDmaCvmSetPageShareability
 *     KeBugCheckEx
 */

__int64 __fastcall HalpDmaCvmMakeMdlDeviceShared(__int64 a1)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  unsigned __int64 i; // rbp
  ULONG_PTR BugCheckParameter4; // rbx
  int v11; // eax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    return 3221225474LL;
  }
  v3 = qword_140FC1C48;
  v4 = 0LL;
  v5 = (*(_DWORD *)(a1 + 40) >> 12) + (unsigned int)((*(_DWORD *)(a1 + 40) & 0xFFF) != 0);
  while ( 1 )
  {
    if ( v4 >= v5 )
    {
      return 0LL;
    }
    v6 = *(_QWORD *)(a1 + 8 * v4 + 48) << 12;
    if ( (v3 & v6) == 0 )
    {
      break;
    }
LABEL_8:
    ++v4;
  }
  HalpDmaCvmSetPageShareability(v6, 1LL, 1, &v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)(a1 + 8 * v4 + 48) = v12 >> 12;
    goto LABEL_8;
  }
  for ( i = 0LL; i < v4; ++i )
  {
    BugCheckParameter4 = *(_QWORD *)(a1 + 8 * i + 48) << 12;
    HalpDmaCvmSetPageShareability(BugCheckParameter4, 1LL, 0, &v12);
    if ( v11 < 0 )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF08uLL, v11, BugCheckParameter4);
    }
    *(_QWORD *)(a1 + 8 * i + 48) = v12 >> 12;
  }
  return v8;
}
