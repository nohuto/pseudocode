/*
 * XREFs of EQoSpPolicyParseThrottle @ 0x14025AC98
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025BC00 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x140173AFC (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseThrottle(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  PDEVICE_OBJECT v5; // rcx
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
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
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
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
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
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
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
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v6 = 51;
            goto LABEL_36;
          }
          return 3221225485LL;
        }
        v8 = (unsigned __int64)Value << 10;
        if ( v8 >= 0xFFFFFFFF )
          goto LABEL_29;
        v8 = (unsigned int)v8;
      }
      *(_QWORD *)(a1 + 40) = v8;
      return 0LL;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v6 = 48;
  }
LABEL_36:
  WPP_SF_lS(*((_QWORD *)v5 + 3), v6, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
