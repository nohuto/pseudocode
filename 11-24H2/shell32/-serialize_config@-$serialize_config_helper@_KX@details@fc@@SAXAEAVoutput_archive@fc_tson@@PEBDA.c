/*
 * XREFs of ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z @ 0x1802F52B0
 * Callers:
 *     ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z @ 0x1802F4E40 (-serialize@proxy@-1--serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticSc.c)
 *     ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802F4FD0 (-serialize_config@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@.c)
 * Callees:
 *     strcmp_0 @ 0x1805E6F84 (strcmp_0.c)
 */

char __fastcall fc::details::serialize_config_helper<unsigned __int64,void>::serialize_config(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        char *Str1,
        __int64 a7,
        __int64 a8)
{
  __int64 *v8; // r14
  __int64 v10; // rsi
  const char *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  char v15; // zf
  __int64 v16; // r9
  __int64 v17; // rax

  v8 = a3;
  v10 = a1;
  if ( (*(_DWORD *)(a1 + 200) & 0x100) != 0 )
  {
    v11 = Str1;
    if ( !Str1
      || !strcmp_0(Str1, "bool")
      || !strcmp_0(Str1, "int")
      || !strcmp_0(Str1, "unsigned int")
      || !strcmp_0(Str1, "long")
      || !strcmp_0(Str1, "unsigned long")
      || !strcmp_0(Str1, "char")
      || !strcmp_0(Str1, "unsigned char")
      || !strcmp_0(Str1, "short")
      || !strcmp_0(Str1, "unsigned short")
      || !strcmp_0(Str1, "long long")
      || !strcmp_0(Str1, "unsigned long long")
      || !strcmp_0(Str1, "double")
      || !strcmp_0(Str1, "float") )
    {
      v11 = byte_180664B40;
    }
    LOBYTE(a3) = a7 != 0 ? 2 : 0;
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_BYTE *)(v13 + a2) );
    if ( a5 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *(_BYTE *)(a5 + v14) );
    }
    else
    {
      LOWORD(v14) = 0;
    }
    if ( v11 )
    {
      do
        ++v12;
      while ( v11[v12] );
    }
    else
    {
      LOBYTE(v12) = 0;
    }
    if ( a7 && a8 )
      LOBYTE(a3) = 2;
    *(_WORD *)(v10 + 24) = v14;
    *(_BYTE *)(v10 + 28) = v12;
    *(_QWORD *)v10 = a2;
    v15 = (*(_BYTE *)(v10 + 200) & 2) == 0;
    *(_BYTE *)(v10 + 8) = v13;
    *(_DWORD *)(v10 + 204) = 0;
    *(_QWORD *)(v10 + 16) = a5;
    *(_QWORD *)(v10 + 32) = v11;
    *(_BYTE *)(v10 + 40) = (_BYTE)a3;
    if ( (_BYTE)a3 != 0 && !v15 )
    {
      *(_QWORD *)(v10 + 48) = a7;
      *(_QWORD *)(v10 + 56) = a8;
    }
    v15 = *v8 == 0;
    a1 = v10;
    v16 = *v8;
  }
  else
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *(_BYTE *)(v17 + a2) );
    *(_QWORD *)a1 = a2;
    *(_BYTE *)(a1 + 8) = v17;
    *(_DWORD *)(a1 + 204) = a4;
    v15 = *a3 == 0;
    v16 = *a3;
  }
  return fc_tson::output_archive::write_value<unsigned __int64>(a1, v15, (__int64)a3, v16);
}
