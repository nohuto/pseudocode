/*
 * XREFs of EQoSpPolicyParseVersion @ 0x14025B410
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025BC00 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x140173AFC (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseVersion(__int64 a1, __int64 a2, unsigned int a3)
{
  PDEVICE_OBJECT v4; // r8
  unsigned __int16 v5; // dx
  char v6; // dl
  unsigned int v7; // r8d
  char v8; // r9
  unsigned int i; // ebx
  __int64 result; // rax
  __int64 j; // r11

  if ( ((a3 - 8) & 0xFFFFFFFD) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 63;
    goto LABEL_30;
  }
  v6 = 0;
  if ( *(_WORD *)(a2 + 2 * ((unsigned __int64)a3 >> 1) - 2) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 64;
    goto LABEL_30;
  }
  v7 = (a3 >> 1) - 1;
  if ( v7 - 3 <= 1 )
  {
    if ( *(_WORD *)(a2 + 2LL * ((unsigned int)(v7 != 3) + 1)) != 46 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v5 = 65;
LABEL_30:
      WPP_SF_lS(*((_QWORD *)v4 + 3), v5, (__int64)v4, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
      return 3221225485LL;
    }
    v8 = 0;
    for ( i = 0; i < (unsigned int)(v7 != 3) + 1; ++i )
    {
      if ( (unsigned __int16)(*(_WORD *)(a2 + 2LL * i) - 48) > 9u )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v5 = 66;
          goto LABEL_30;
        }
        return 3221225485LL;
      }
      v8 = *(_BYTE *)(a2 + 2LL * i) + 10 * v8 - 48;
    }
    if ( v8 )
    {
      for ( j = (unsigned int)(v7 != 3) + 2; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= v7 )
        {
          *(_BYTE *)(a1 + 34) = v8;
          result = 0LL;
          *(_BYTE *)(a1 + 35) = v6;
          return result;
        }
        if ( (unsigned __int16)(*(_WORD *)(a2 + 2 * j) - 48) > 9u )
          break;
        v6 = *(_BYTE *)(a2 + 2 * j) + 10 * v6 - 48;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v5 = 68;
        goto LABEL_30;
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v5 = 67;
        goto LABEL_30;
      }
    }
  }
  return 3221225485LL;
}
