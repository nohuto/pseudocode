/*
 * XREFs of KeEtwInitializeCpuStarvationProvider
 * Callers:
 *     EtwpCpuStarvationProvEnableCallback
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

__int64 KeEtwInitializeCpuStarvationProvider()
{
  __int64 Prcb; // rax
  __int64 v1; // rbx
  __int64 v2; // rcx
  _WORD *v3; // rax
  __int64 result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v6[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v7; // [rsp+50h] [rbp-10h]
  int v8; // [rsp+52h] [rbp-Eh]
  __int16 v9; // [rsp+56h] [rbp-Ah]
  unsigned int v10; // [rsp+70h] [rbp+10h] BYREF

  v6[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
  v8 = 0;
  v6[0] = (unsigned __int16 *)&KeActiveProcessors;
  v9 = 0;
  ExtendedParameters = 0LL;
  v10 = 0;
  v7 = 0;
  while ( 1 )
  {
    result = KeEnumerateNextProcessor(&v10, v6);
    if ( (_DWORD)result )
    {
      break;
    }
    Prcb = KeGetPrcb(v10);
    v1 = Prcb;
    if ( !*(_QWORD *)(Prcb + 14544) )
    {
      v2 = *(_QWORD *)(Prcb + 192);
      *(_BYTE *)&ExtendedParameters.0 = 3;
      ExtendedParameters.PreferredNode = *(unsigned __int16 *)(v2 + 138);
      v3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x50uLL, 'pCiK', &ExtendedParameters, 1u);
      if ( v3 )
      {
        *(_BYTE *)v3 = 19;
        v3[1] = 0;
        *((_QWORD *)v3 + 3) = KiLogSingleDpcSoftTimeoutEvent;
        *((_QWORD *)v3 + 4) = v1;
        *((_QWORD *)v3 + 7) = 0LL;
        *((_QWORD *)v3 + 2) = 0LL;
        *((_BYTE *)v3 + 1) = 2;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 14544), (signed __int64)v3, 0LL) )
        {
          ExFreePoolWithTag(v3, 'pCiK');
        }
      }
    }
  }
  return result;
}
