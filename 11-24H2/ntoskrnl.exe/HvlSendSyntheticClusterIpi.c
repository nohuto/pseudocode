/*
 * XREFs of HvlSendSyntheticClusterIpi
 * Callers:
 *     HalpInterruptSendIpi
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceHvHypercall
 *     HvcallpNoHypervisorPresent
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpSlowSendSyntheticClusterIpiEx
 */

__int64 __fastcall HvlSendSyntheticClusterIpi(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  char v4; // di
  __int16 v5; // bx
  unsigned __int64 v7; // rcx
  _BYTE *i; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( (HvlpFlags & 0x80u) != 0 && (unsigned __int16)KiActiveGroups > 1u )
  {
    if ( ((HvlpFlags >> 8) & 0xF) + 4 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
    {
      return HvlpSlowSendSyntheticClusterIpiEx(a1, a2);
    }
    else
    {
      return HvlpFastSendSyntheticClusterIpiEx(a1, a2);
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    HIDWORD(v10) = 0;
    if ( !HvlpVirtualProcessorsIdentityMapped )
    {
      v7 = 0LL;
      for ( i = &unk_140FCE263; ; i += 4 )
      {
        if ( (v3 & 1) != 0 )
        {
          v7 |= 1LL << *(i - 2);
        }
        v9 = v3 >> 1;
        if ( !v9 )
        {
          break;
        }
        if ( (v9 & 1) != 0 )
        {
          v7 |= 1LL << *i;
        }
        v3 = v9 >> 1;
        if ( !v3 )
        {
          break;
        }
      }
      v3 = v7;
    }
    LODWORD(v10) = 65547;
    memset(v11, 0, sizeof(v11));
    if ( (BYTE4(xmmword_140FC7B10) & 0x10) != 0 )
    {
      v4 = 1;
      EtwGetKernelTraceTimestamp(v11, 2684354576LL);
    }
    else
    {
      v4 = 0;
    }
    v5 = HvcallCodeVa(v10, v2, v3);
    if ( v4 )
    {
      EtwTraceHvHypercall((__int64)v11, 11, 1, 0);
    }
    return v5 != 0 ? 0xC0000001 : 0;
  }
}
