/*
 * XREFs of AcpiPccLinkInterrupt
 * Callers:
 *     AcpiPccReleaseSubspace
 *     AcpiPccRingDoorbell
 * Callees:
 *     ACPIPccInterruptQueryGsivState
 */

__int64 __fastcall AcpiPccLinkInterrupt(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int8 v2; // al
  int v4; // ecx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 3;
  v2 = *(_BYTE *)a1 - 3;
  v6 = 0LL;
  if ( v2 <= 1u && (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 200);
    if ( v4 )
    {
      if ( *(_QWORD *)(a1 + 208) )
      {
        return 1;
      }
      else
      {
        v1 = ACPIPccInterruptQueryGsivState(v4, 3LL, &v6);
        if ( v6 )
        {
          *(_QWORD *)(a1 + 208) = *(_QWORD *)(v6 + 72);
        }
      }
    }
  }
  return v1;
}
