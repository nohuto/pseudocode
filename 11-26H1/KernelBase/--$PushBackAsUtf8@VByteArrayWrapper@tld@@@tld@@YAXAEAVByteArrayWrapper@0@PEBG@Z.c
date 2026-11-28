/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEBG@Z @ 0x180161690
 * Callers:
 *     ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x18016135C (--$Begin@G@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(__int64 a1)
{
  unsigned int v1; // edx
  int i; // edi
  unsigned int v4; // r9d
  int v5; // ecx
  __int64 result; // rax
  __int64 v7; // rcx
  char v8; // dl
  int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax

  v1 = *(_DWORD *)(a1 + 12);
  for ( i = 0; ; ++i )
  {
    v4 = aMicrosoftWindo_2[i];
    if ( (unsigned __int16)v4 < 0x80u )
      break;
    if ( (unsigned __int16)v4 >= 0x800u )
    {
      if ( (unsigned __int16)(v4 + 10240) > 0x3FFu
        || (v9 = aMicrosoftWindo_2[i + 1], (unsigned __int16)(v9 + 9216) > 0x3FFu) )
      {
        if ( v1 < *(_DWORD *)(a1 + 8) )
          *(_BYTE *)(v1 + *(_QWORD *)a1) = (v4 >> 12) | 0xE0;
        v12 = ++*(_DWORD *)(a1 + 12);
        if ( v12 < *(_DWORD *)(a1 + 8) )
          *(_BYTE *)(v12 + *(_QWORD *)a1) = (v4 >> 6) & 0x3F | 0x80;
        goto LABEL_23;
      }
      ++i;
      v4 = (((v4 - 55296) << 10) | (v9 - 56320)) + 0x10000;
      if ( v1 < *(_DWORD *)(a1 + 8) )
        *(_BYTE *)(v1 + *(_QWORD *)a1) = (v4 >> 18) | 0xF0;
      v10 = ++*(_DWORD *)(a1 + 12);
      if ( v10 < *(_DWORD *)(a1 + 8) )
        *(_BYTE *)(v10 + *(_QWORD *)a1) = (v4 >> 12) & 0x3F | 0x80;
      v11 = ++*(_DWORD *)(a1 + 12);
      if ( v11 < *(_DWORD *)(a1 + 8) )
      {
        v7 = v11;
        v8 = (v4 >> 6) & 0x3F | 0x80;
        goto LABEL_10;
      }
    }
    else if ( v1 < *(_DWORD *)(a1 + 8) )
    {
      v7 = v1;
      v8 = ((unsigned __int16)v4 >> 6) | 0xC0;
LABEL_10:
      *(_BYTE *)(v7 + *(_QWORD *)a1) = v8;
    }
LABEL_23:
    v13 = ++*(_DWORD *)(a1 + 12);
    if ( v13 < *(_DWORD *)(a1 + 8) )
      *(_BYTE *)(v13 + *(_QWORD *)a1) = v4 & 0x3F | 0x80;
    v5 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = v5 + 1;
LABEL_26:
    v1 = v5 + 1;
  }
  if ( v1 < *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(v1 + *(_QWORD *)a1) = v4;
  v5 = *(_DWORD *)(a1 + 12);
  result = (unsigned int)(v5 + 1);
  *(_DWORD *)(a1 + 12) = result;
  if ( (_WORD)v4 )
    goto LABEL_26;
  return result;
}
