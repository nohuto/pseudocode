/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z @ 0x18011E444
 * Callers:
 *     ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x18011E2A4 (--$Begin@G@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z.c)
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2CC (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rcx
  __int64 i; // rbx
  unsigned int v5; // r9d
  char v6; // dl
  int v7; // r11d
  unsigned int v8; // eax
  char v9; // dl
  unsigned int v10; // eax
  __int64 v11; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v3 = *(unsigned int *)(a1 + 12);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v5 = aMicrosoftWindo_0[i];
    if ( v5 < 0x80 )
      break;
    if ( v5 < 0x800 )
    {
      if ( (unsigned int)v3 < *(_DWORD *)(a1 + 8) )
      {
        v6 = (v5 >> 6) | 0xC0;
LABEL_21:
        *(_BYTE *)(v3 + *(_QWORD *)a1) = v6;
        goto LABEL_22;
      }
      goto LABEL_22;
    }
    if ( v5 - 55296 > 0x3FF || (v7 = aMicrosoftWindo_0[(unsigned int)(i + 1)], (unsigned __int16)(v7 + 9216) > 0x3FFu) )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 8) )
        goto LABEL_19;
      v9 = (v5 >> 12) | 0xE0;
      goto LABEL_18;
    }
    LODWORD(i) = i + 1;
    v5 = (((v5 - 55296) << 10) | (v7 - 56320)) + 0x10000;
    if ( (unsigned int)v3 < *(_DWORD *)(a1 + 8) )
      *(_BYTE *)(v3 + *(_QWORD *)a1) = (v5 >> 18) | 0xF0;
    v8 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v8;
    if ( v8 < *(_DWORD *)(a1 + 8) )
    {
      v3 = v8;
      v9 = (v5 >> 12) & 0x3F | 0x80;
LABEL_18:
      *(_BYTE *)(v3 + *(_QWORD *)a1) = v9;
    }
LABEL_19:
    v10 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v10;
    if ( v10 < *(_DWORD *)(a1 + 8) )
    {
      v3 = v10;
      v6 = (v5 >> 6) & 0x3F | 0x80;
      goto LABEL_21;
    }
LABEL_22:
    result = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
    *(_DWORD *)(a1 + 12) = result;
    if ( (unsigned int)result < *(_DWORD *)(a1 + 8) )
    {
      v11 = (unsigned int)result;
      result = *(_QWORD *)a1;
      *(_BYTE *)(v11 + *(_QWORD *)a1) = v5 & 0x3F | 0x80;
    }
    v3 = (unsigned int)++*(_DWORD *)(a1 + 12);
LABEL_25:
    ;
  }
  if ( (unsigned int)v3 < *(_DWORD *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(v3 + *(_QWORD *)a1) = v5;
  }
  v3 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
  *(_DWORD *)(a1 + 12) = v3;
  if ( v5 )
    goto LABEL_25;
  return result;
}
