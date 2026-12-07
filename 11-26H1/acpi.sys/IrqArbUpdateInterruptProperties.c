/*
 * XREFs of IrqArbUpdateInterruptProperties
 * Callers:
 *     IrqLibUpdateInterruptProperties
 * Callees:
 *     IrqArbGsivFromIrq
 *     IrqArbpSetDeviceProperties
 */

__int64 __fastcall IrqArbUpdateInterruptProperties(int a1, int a2, int a3)
{
  PVOID v6; // rdi
  PRTL_RANGE v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  struct _RTL_RANGE *v10; // rbx
  __int128 v11; // xmm6
  __int128 v12; // xmm7
  PRTL_RANGE v13; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-60h] BYREF
  __int128 v16[2]; // [rsp+40h] [rbp-40h] BYREF
  PRTL_RANGE Range; // [rsp+B8h] [rbp+38h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v6 = 0LL;
  RtlGetFirstRange(RangeList, &Iterator, &Range);
  v7 = Range;
  if ( !Range )
  {
    return 3221226021LL;
  }
  do
  {
    if ( (unsigned int)IrqArbGsivFromIrq(LODWORD(v7->Start)) == a1 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      v6 = *(PVOID *)(v8 + 24);
      *(_DWORD *)(v9 + 48) = a2;
      *(_DWORD *)(v9 + 44) = a3;
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
    v7 = Range;
  }
  while ( Range );
  if ( !v6 )
  {
    return 3221226021LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  RtlGetFirstRange(RangeList, &Iterator, &Range);
  v13 = Range;
  if ( !Range )
  {
    return 3221226021LL;
  }
  do
  {
    if ( v13->Owner == v6 )
    {
      if ( !v10 )
      {
        v11 = *(_OWORD *)&Iterator.RangeListHead;
        v10 = v13;
        v12 = *(_OWORD *)&Iterator.Current;
      }
      *((_DWORD *)v13->UserData + 1) |= 1u;
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
    v13 = Range;
  }
  while ( Range );
  if ( !v10 )
  {
    return 3221226021LL;
  }
  v16[0] = v11;
  v16[1] = v12;
  return IrqArbpSetDeviceProperties(v10, v16);
}
