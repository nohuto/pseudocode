/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x18012E424
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18012E204 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  unsigned int i; // ebx
  __int64 result; // rax
  unsigned int v6; // r9d
  char v7; // dl
  unsigned int v8; // eax
  char v9; // dl
  unsigned int v10; // eax
  int v11; // r11d
  unsigned int v12; // eax

  v2 = (__int64 *)a1;
  LODWORD(a1) = *(_DWORD *)(a1 + 12);
  for ( i = 0; ; ++i )
  {
    result = i;
    v6 = *(unsigned __int16 *)(a2 + 2LL * i);
    if ( (unsigned __int16)v6 < 0x80u )
      break;
    if ( (unsigned __int16)v6 < 0x800u )
    {
      if ( (unsigned int)a1 >= *((_DWORD *)v2 + 2) )
        goto LABEL_16;
      a1 = (unsigned int)a1;
      v9 = ((unsigned __int16)v6 >> 6) | 0xC0;
      goto LABEL_15;
    }
    if ( (unsigned __int16)(v6 + 10240) > 0x3FFu
      || (v11 = *(unsigned __int16 *)(a2 + 2LL * (i + 1)), (unsigned __int16)(v11 + 9216) > 0x3FFu) )
    {
      if ( (unsigned int)a1 >= *((_DWORD *)v2 + 2) )
        goto LABEL_13;
      a1 = (unsigned int)a1;
      v7 = (v6 >> 12) | 0xE0;
      goto LABEL_12;
    }
    ++i;
    v6 = ((v11 - 56320) | ((v6 - 55296) << 10)) + 0x10000;
    if ( (unsigned int)a1 < *((_DWORD *)v2 + 2) )
      *(_BYTE *)((unsigned int)a1 + *v2) = (v6 >> 18) | 0xF0;
    v12 = *((_DWORD *)v2 + 3) + 1;
    *((_DWORD *)v2 + 3) = v12;
    if ( v12 < *((_DWORD *)v2 + 2) )
    {
      a1 = v12;
      v7 = (v6 >> 12) & 0x3F | 0x80;
LABEL_12:
      *(_BYTE *)(a1 + *v2) = v7;
    }
LABEL_13:
    v8 = *((_DWORD *)v2 + 3) + 1;
    *((_DWORD *)v2 + 3) = v8;
    if ( v8 < *((_DWORD *)v2 + 2) )
    {
      a1 = v8;
      v9 = (v6 >> 6) & 0x3F | 0x80;
LABEL_15:
      *(_BYTE *)(a1 + *v2) = v9;
    }
LABEL_16:
    v10 = *((_DWORD *)v2 + 3) + 1;
    *((_DWORD *)v2 + 3) = v10;
    if ( v10 < *((_DWORD *)v2 + 2) )
      *(_BYTE *)(v10 + *v2) = v6 & 0x3F | 0x80;
    LODWORD(a1) = ++*((_DWORD *)v2 + 3);
LABEL_6:
    ;
  }
  if ( (unsigned int)a1 < *((_DWORD *)v2 + 2) )
  {
    result = *v2;
    *(_BYTE *)((unsigned int)a1 + *v2) = v6;
  }
  LODWORD(a1) = *((_DWORD *)v2 + 3) + 1;
  *((_DWORD *)v2 + 3) = a1;
  if ( (_WORD)v6 )
    goto LABEL_6;
  return result;
}
