/*
 * XREFs of HalpGetFullPmuOwnership
 * Callers:
 *     HalAllocateHardwareCounters
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpGetFullPmuOwnership(__int64 *a1)
{
  ULONG ActiveProcessorCount; // eax
  ULONG v3; // edx
  ULONG *v4; // r8
  __int64 v5; // rax

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = 0;
  if ( ActiveProcessorCount )
  {
    v4 = &KiProcessorBlock;
    do
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v4 + 96LL), 1, 0) )
      {
        break;
      }
      ++v3;
      v4 += 2;
    }
    while ( v3 < ActiveProcessorCount );
  }
  if ( v3 == ActiveProcessorCount )
  {
    v5 = HalpFullPmuHandle + 1;
    HalpFullPmuHandle = v5;
    if ( v5 == 3221225472LL )
    {
      v5 = 0x80000000LL;
      HalpFullPmuHandle = 0x80000000LL;
    }
    *a1 = v5;
    return 0LL;
  }
  else
  {
    while ( v3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&KiProcessorBlock + --v3) + 96LL));
    }
    return 3221225626LL;
  }
}
