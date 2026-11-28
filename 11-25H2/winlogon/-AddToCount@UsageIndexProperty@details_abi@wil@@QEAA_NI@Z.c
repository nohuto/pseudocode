/*
 * XREFs of ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x14003B794
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x14006BC78 (memcpy_s_0.c)
 */

char __fastcall wil::details_abi::UsageIndexProperty::AddToCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  char v2; // bl
  __int16 *p_Source; // r8
  int v5; // edx
  rsize_t v6; // r9
  rsize_t v7; // rdx
  __int16 Source; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 2) )
  {
    p_Source = (__int16 *)((char *)this + 4);
    v2 = 1;
    v5 = *((_DWORD *)this + 1) + a2;
    if ( *((_DWORD *)this + 1) != v5 )
    {
      *(_DWORD *)p_Source = v5;
      if ( *((_BYTE *)this + 2) == 1 )
      {
        v6 = 2LL;
        Source = v5;
        p_Source = &Source;
        v7 = 2LL;
      }
      else
      {
        if ( *((_BYTE *)this + 2) != 2 )
          return v2;
        v7 = 4LL;
        v6 = 4LL;
      }
      memcpy_s_0(*((void *const *)this + 2), v7, p_Source, v6);
    }
  }
  return v2;
}
