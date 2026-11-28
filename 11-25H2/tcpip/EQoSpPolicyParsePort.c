/*
 * XREFs of EQoSpPolicyParsePort @ 0x14025A7A8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025BC00 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x140173AFC (WPP_SF_lS.c)
 *     EQoSpPolicyConvertAndValidatePortNumber @ 0x140259C48 (EQoSpPolicyConvertAndValidatePortNumber.c)
 */

__int64 __fastcall EQoSpPolicyParsePort(__int64 a1, WCHAR *a2, __int64 a3, char a4)
{
  int v4; // edi
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  WCHAR *v13; // rsi
  unsigned int i; // edx
  WCHAR v15; // ax
  int v16; // ebp
  _WORD v18[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v19; // [rsp+80h] [rbp+18h] BYREF

  v4 = a3;
  v19 = 0;
  v18[0] = 0;
  if ( (unsigned int)a3 > 0x18 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 36;
    goto LABEL_65;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 37;
LABEL_65:
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    return 3221225485LL;
  }
  if ( *a2 == 42 )
  {
    if ( (_DWORD)a3 != 4 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 38;
      goto LABEL_65;
    }
    v10 = 0;
    v11 = 0;
    goto LABEL_16;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  LOBYTE(a3) = 0;
  v13 = 0LL;
  if ( (unsigned int)(v12 - 1) > 0xA )
    goto LABEL_32;
  for ( i = 0; i < (unsigned int)v12; ++i )
  {
    v15 = a2[i];
    if ( v15 == 58 )
    {
      if ( (_BYTE)a3 || !i || i == (_DWORD)v12 - 1 )
        goto LABEL_32;
      LOBYTE(a3) = 1;
      v13 = &a2[i];
    }
    else if ( (unsigned __int16)(v15 - 48) > 9u )
    {
      goto LABEL_32;
    }
  }
  if ( (_BYTE)a3 )
  {
    if ( (unsigned int)v12 >= 3 )
      goto LABEL_37;
LABEL_32:
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 39;
    goto LABEL_65;
  }
  if ( (unsigned int)v12 > 5 )
    goto LABEL_32;
LABEL_37:
  if ( v13 )
  {
    *v13 = 0;
    v16 = (_DWORD)v13 - (_DWORD)a2 + 2;
    if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v16, &v19) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 41;
      goto LABEL_65;
    }
    *v13 = 58;
    if ( !EQoSpPolicyConvertAndValidatePortNumber(v13 + 1, v4 - v16, v18) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 42;
      goto LABEL_65;
    }
    v11 = v19;
    v10 = v18[0];
    if ( v19 > v18[0] )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 43;
      goto LABEL_65;
    }
  }
  else
  {
    if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v4, &v19) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 40;
      goto LABEL_65;
    }
    v11 = v19;
    v10 = v19;
  }
LABEL_16:
  if ( a4 )
  {
    *(_WORD *)(a1 + 132) = v11;
    *(_WORD *)(a1 + 134) = v10;
  }
  else
  {
    *(_WORD *)(a1 + 136) = v11;
    *(_WORD *)(a1 + 138) = v10;
  }
  return 0LL;
}
