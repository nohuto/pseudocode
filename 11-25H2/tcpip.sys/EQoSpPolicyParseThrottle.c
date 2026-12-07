/*
 * XREFs of EQoSpPolicyParseThrottle
 * Callers:
 *     EQoSpRegistryQueryRoutine
 * Callees:
 *     WPP_SF_lS
 */

__int64 __fastcall EQoSpPolicyParseThrottle(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned int i; // ecx
  unsigned __int64 v8; // rax
  UNICODE_STRING String; // [rsp+30h] [rbp-18h] BYREF
  ULONG Value; // [rsp+60h] [rbp+18h] BYREF

  Value = 0;
  String = 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v6 = 47;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned int)a3 >> 1;
    if ( !a2[v4 - 1] )
    {
      if ( *a2 == 45 )
      {
        if ( (_DWORD)a3 != 6 || a2[1] != 49 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 2u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v6 = 49;
          goto LABEL_36;
        }
LABEL_29:
        v8 = -1LL;
      }
      else
      {
        for ( i = 0; i < v4 - 1; ++i )
        {
          if ( (unsigned __int16)(a2[i] - 48) > 9u )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
            {
              v6 = 50;
              goto LABEL_36;
            }
            return 3221225485LL;
          }
        }
        String.MaximumLength = a3;
        String.Buffer = a2;
        String.Length = a3 - 2;
        Value = 0;
        RtlUnicodeStringToInteger(&String, 0xAu, &Value);
        if ( !Value )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            v6 = 51;
            goto LABEL_36;
          }
          return 3221225485LL;
        }
        v8 = (unsigned __int64)Value << 10;
        if ( v8 >= 0xFFFFFFFF )
        {
          goto LABEL_29;
        }
        v8 = (unsigned int)v8;
      }
      *(_QWORD *)(a1 + 40) = v8;
      return 0LL;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v6 = 48;
  }
LABEL_36:
  WPP_SF_lS(v5->Logger, v6, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
