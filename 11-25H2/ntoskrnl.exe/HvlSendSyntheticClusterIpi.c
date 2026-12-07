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
  __int64 v6; // r8
  unsigned __int64 v8; // rcx
  _BYTE *i; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-38h]
  _OWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF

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
    HIDWORD(v11) = 0;
    if ( !HvlpVirtualProcessorsIdentityMapped )
    {
      v8 = 0LL;
      for ( i = &unk_140FCE263; ; i += 4 )
      {
        if ( (v3 & 1) != 0 )
        {
          v8 |= 1LL << *(i - 2);
        }
        v10 = v3 >> 1;
        if ( !v10 )
        {
          break;
        }
        if ( (v10 & 1) != 0 )
        {
          v8 |= 1LL << *i;
        }
        v3 = v10 >> 1;
        if ( !v3 )
        {
          break;
        }
      }
      v3 = v8;
    }
    LODWORD(v11) = 65547;
    memset(v12, 0, sizeof(v12));
    if ( (BYTE4(xmmword_140FC7B50) & 0x10) != 0 )
    {
      v4 = 1;
      EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v12, 0xA0000010);
    }
    else
    {
      v4 = 0;
    }
    v5 = HvcallCodeVa(v11, v2, v3);
    if ( v4 )
    {
      LOBYTE(v6) = 1;
      EtwTraceHvHypercall(v12, 11LL, v6);
    }
    return v5 != 0 ? 0xC0000001 : 0;
  }
}
