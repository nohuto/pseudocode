/*
 * XREFs of WheapPropagatePolicyToHal
 * Callers:
 *     WheapLoadPolicy
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     HalWheaUpdateCmciPolicy
 */

void __fastcall WheapPropagatePolicyToHal(unsigned int a1)
{
  if ( a1 < 0x16 && (a1 == 7 || a1 == 8 || a1 == 9 || a1 == 10 || a1 == 11 || a1 == 12 || a1 == 20) )
  {
    _mm_lfence();
    HalWheaUpdateCmciPolicy(a1, *(_DWORD *)*(&off_140E09628 + 4 * a1));
  }
}
