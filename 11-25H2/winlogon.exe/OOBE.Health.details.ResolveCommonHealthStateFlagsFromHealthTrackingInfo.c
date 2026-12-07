/*
 * XREFs of OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(__int64 a1)
{
  __int64 result; // rax

  result = *(_BYTE *)a1 != 0;
  if ( *(_BYTE *)(a1 + 1) )
  {
    result |= 2uLL;
  }
  if ( *(_BYTE *)(a1 + 27) )
  {
    result |= 0x800000uLL;
  }
  if ( *(_BYTE *)(a1 + 2) )
  {
    result |= 4uLL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    result |= 8uLL;
  }
  if ( *(_BYTE *)(a1 + 6) )
  {
    result |= 0x10uLL;
  }
  if ( *(_BYTE *)(a1 + 22) )
  {
    result |= 0x20uLL;
  }
  if ( *(_BYTE *)(a1 + 23) )
  {
    result |= 0x20000uLL;
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    result |= 0x4000000uLL;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    result |= 0x40uLL;
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    result |= 0x400000uLL;
  }
  if ( *(_BYTE *)(a1 + 10) )
  {
    result |= 0x80uLL;
  }
  if ( *(_BYTE *)(a1 + 11) )
  {
    result |= 0x100uLL;
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    result |= 0x200uLL;
  }
  if ( *(_BYTE *)(a1 + 19) )
  {
    result |= 0x40000uLL;
  }
  if ( *(_BYTE *)(a1 + 18) )
  {
    result |= 0x400uLL;
  }
  if ( *(_BYTE *)(a1 + 13) )
  {
    result |= 0x800uLL;
  }
  if ( *(_BYTE *)(a1 + 14) )
  {
    result |= 0x1000uLL;
  }
  if ( *(_BYTE *)(a1 + 15) )
  {
    result |= 0x2000uLL;
  }
  if ( *(_BYTE *)(a1 + 16) )
  {
    result |= 0x4000uLL;
  }
  if ( *(_BYTE *)(a1 + 17) )
  {
    result |= 0x8000uLL;
  }
  if ( *(_BYTE *)(a1 + 26) )
  {
    result |= 0x200000uLL;
  }
  if ( *(_BYTE *)(a1 + 25) )
  {
    result |= 0x80000uLL;
  }
  if ( *(_BYTE *)(a1 + 20) )
  {
    result |= 0x100000uLL;
  }
  if ( *(_BYTE *)(a1 + 21) )
  {
    result |= 0x10000uLL;
  }
  if ( *(_DWORD *)(a1 + 160) )
  {
    result |= 0x1000000uLL;
  }
  if ( *(_BYTE *)(a1 + 29) )
  {
    return result | 0x2000000;
  }
  return result;
}
