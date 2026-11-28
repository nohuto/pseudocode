/*
 * XREFs of IppFlattenAddressList @ 0x140001990
 * Callers:
 *     IppSortDestinationAddresses @ 0x140001720 (IppSortDestinationAddresses.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFlattenAddressList(__int64 a1, unsigned int a2, __int64 a3)
{
  KPROCESSOR_MODE PreviousMode; // di
  unsigned int v7; // r9d
  _QWORD *v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx

  PreviousMode = ExGetPreviousMode();
  v7 = 0;
  v8 = (_QWORD *)MmUserProbeAddress;
  while ( 1 )
  {
    if ( v7 >= a2 )
      return 0LL;
    if ( *(_DWORD *)(a1 + 16LL * v7 + 16) != 28 )
      break;
    v9 = *(_QWORD *)(a1 + 16LL * v7 + 8);
    if ( PreviousMode == 1 )
    {
      if ( v9 + 28 > *v8 || v9 + 28 < v9 )
        v8 = (_QWORD *)MmUserProbeAddress;
      v10 = 28LL * v7 + a3;
      *(_OWORD *)v10 = *(_OWORD *)v9;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 + 16);
      *(_DWORD *)(v10 + 24) = *(_DWORD *)(v9 + 24);
    }
    else
    {
      v10 = a3 + 28LL * v7;
      *(_OWORD *)v10 = *(_OWORD *)v9;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 + 16);
      *(_DWORD *)(v10 + 24) = *(_DWORD *)(v9 + 24);
    }
    if ( *(_WORD *)v10 != 23 )
      break;
    ++v7;
  }
  return 3221225485LL;
}
