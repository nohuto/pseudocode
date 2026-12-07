/*
 * XREFs of USBParseGetMicArrayDescriptor
 * Callers:
 *     USBParseTerminalUnit
 * Callees:
 *     USBHwAllocateAndBag
 *     USBHwGetMicArrayDescriptor
 */

__int64 __fastcall USBParseGetMicArrayDescriptor(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int16 v3; // dx
  _WORD *v5; // rbx
  int MicArrayDescriptor; // esi
  _WORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 result; // rax
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  _WORD *v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(unsigned __int8 *)(a2 + 3);
  v5 = 0LL;
  P = 0LL;
  v14 = 0LL;
  MicArrayDescriptor = USBHwGetMicArrayDescriptor(a1, v3, (unsigned __int16 **)&P);
  if ( MicArrayDescriptor >= 0 )
  {
    v8 = P;
    v9 = USBHwAllocateAndBag(
           (PVOID *)&v14,
           12 * (unsigned int)*((unsigned __int16 *)P + 17) + 18,
           POOL_FLAG_PAGED,
           *(void **)(a1 + 8));
    v5 = v14;
    MicArrayDescriptor = v9;
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      *v14 = v8[9];
      v5[1] = v8[10];
      v5[2] = v8[11];
      v5[3] = v8[12];
      v5[4] = v8[13];
      v5[5] = v8[14];
      v5[6] = v8[15];
      v5[7] = v8[16];
      for ( v5[8] = v8[17]; (unsigned int)v10 < (unsigned __int16)v8[17]; v5[2 * v11 + 14] = v8[2 * v11 + 23] )
      {
        v11 = 3 * v10;
        v10 = (unsigned int)(v10 + 1);
        v5[2 * v11 + 9] = v8[2 * v11 + 18];
        v5[2 * v11 + 10] = v8[2 * v11 + 19];
        v5[2 * v11 + 11] = v8[2 * v11 + 20];
        v5[2 * v11 + 12] = v8[2 * v11 + 21];
        v5[2 * v11 + 13] = v8[2 * v11 + 22];
      }
    }
    ExFreePool(v8);
  }
  result = (unsigned int)MicArrayDescriptor;
  *a3 = v5;
  return result;
}
