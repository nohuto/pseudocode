/*
 * XREFs of Interrupter_PopulateInterrupterLookupTable
 * Callers:
 *     Interrupter_PrepareHardware
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Interrupter_PopulateInterrupterLookupTable(__int64 a1)
{
  unsigned int *v1; // rsi
  unsigned int v3; // ebx
  ULONG ActiveProcessorCount; // eax
  PVOID Pool2; // rax
  unsigned int v6; // edx
  unsigned int i; // r8d

  v1 = (unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) == 1 && *v1 == 2 || *v1 == 1 )
  {
    return 0;
  }
  else
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    *(_DWORD *)(a1 + 48) = ActiveProcessorCount;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * ActiveProcessorCount, 'ICHX');
    v3 = 0;
    *(_QWORD *)(a1 + 56) = Pool2;
    if ( Pool2 )
    {
      LOWORD(v6) = 1;
      for ( i = 0; i < *(_DWORD *)(a1 + 48); ++i )
      {
        *(_WORD *)(*(_QWORD *)(a1 + 56) + 2LL * i) = v6;
        v6 = (unsigned __int16)(((unsigned __int16)(v6 + 1) == *(_DWORD *)(a1 + 64)) + 1 + v6);
        if ( v6 >= *v1 )
        {
          LOWORD(v6) = 1;
        }
      }
    }
    else
    {
      v3 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          9u,
          0x43u,
          (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
      }
    }
  }
  return v3;
}
