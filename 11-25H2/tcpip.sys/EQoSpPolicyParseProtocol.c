/*
 * XREFs of EQoSpPolicyParseProtocol
 * Callers:
 *     EQoSpRegistryQueryRoutine
 * Callees:
 *     WPP_SF_lS
 */

__int64 __fastcall EQoSpPolicyParseProtocol(__int64 a1, WCHAR *a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&String1.MaximumLength + 1) = 0;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 44;
  }
  else
  {
    if ( !a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
    {
      String1.Buffer = a2;
      String1.MaximumLength = a3;
      String1.Length = a3 - 2;
      if ( RtlCompareUnicodeString(&String1, &String2, 1u) )
      {
        if ( RtlCompareUnicodeString(&String1, &stru_1401E0858, 1u) )
        {
          if ( RtlCompareUnicodeString(&String1, &stru_1401E0868, 1u) )
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || WPP_GLOBAL_Control->Level < 2u
              || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v5 = 46;
            goto LABEL_23;
          }
          *(_DWORD *)(a1 + 128) = 17;
        }
        else
        {
          *(_DWORD *)(a1 + 128) = 6;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 128) = 256;
      }
      return 0LL;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 45;
  }
LABEL_23:
  WPP_SF_lS(v4->Logger, v5, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
