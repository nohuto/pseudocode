/*
 * XREFs of ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180040590
 * Callers:
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004014C (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800404E0 (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180042248 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017D56C (-WriteInt@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x18017D844 (-WriteUint@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u32toa(rapidjson::internal *this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // r8
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 v21; // rdi
  unsigned int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // [rsp+48h] [rbp+10h]
  __int64 v29; // [rsp+50h] [rbp+18h]

  v3 = a2;
  v4 = (unsigned int)this;
  if ( (unsigned int)this < 0x2710 )
  {
    v5 = 2 * ((unsigned int)this / 0x64);
    v6 = 2 * (v4 % 0x64);
    if ( v4 < 0x3E8 )
    {
      if ( v4 < 0x64 )
      {
        if ( v4 < 0xA )
          goto LABEL_7;
        goto LABEL_6;
      }
    }
    else
    {
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v5 + 1)];
LABEL_6:
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
LABEL_7:
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v6 + 1)];
    return v3 + 1;
  }
  if ( (unsigned int)this < 0x5F5E100 )
  {
    v8 = 2 * ((unsigned int)this / 0x2710 / 0x64);
    v9 = 2 * ((unsigned int)this / 0x2710 % 0x64);
    v10 = 2 * ((unsigned int)this % 0x2710 / 0x64);
    v11 = 2 * (v4 % 0x2710 % 0x64);
    if ( v4 >= 0x989680 )
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v8];
      v3 = a2 + 1;
    }
    else if ( v4 < 0xF4240 )
    {
      if ( v4 < 0x186A0 )
      {
LABEL_12:
        *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v9 + 1)];
        v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
        v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v10 + 1)];
        v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
        v3[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v11 + 1)];
        return v3 + 5;
      }
LABEL_21:
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
      goto LABEL_12;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v8 + 1)];
    goto LABEL_21;
  }
  v12 = (unsigned int)this / 0x5F5E100;
  v13 = (unsigned int)this % 0x5F5E100;
  if ( (unsigned int)this / 0x5F5E100 < 0xA )
  {
    v28 = 1LL;
    *v3 = v12 + 48;
    v15 = 2LL;
    v16 = 3LL;
    v29 = 8LL;
    v17 = 4LL;
    v18 = 5LL;
    v19 = 6LL;
    v20 = 7LL;
    v21 = 9LL;
  }
  else
  {
    v14 = 2 * v12;
    v28 = 2LL;
    v15 = 3LL;
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v14];
    v16 = 4LL;
    v29 = 9LL;
    v17 = 5LL;
    v18 = 6LL;
    v19 = 7LL;
    v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v14 + 1)];
    v20 = 8LL;
    v21 = 10LL;
  }
  v22 = v13 / 0x2710;
  v23 = v13 % 0x2710;
  v24 = 2 * (v22 / 0x64);
  v25 = 2 * (v22 % 0x64);
  v26 = 2 * (v23 / 0x64);
  v27 = 2 * (v23 % 0x64);
  v3[v28] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v24];
  v3[v15] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v24 + 1)];
  v3[v16] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v25];
  v3[v17] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v25 + 1)];
  v3[v18] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v26];
  v3[v19] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v26 + 1)];
  v3[v20] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v27];
  v3[v29] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v27 + 1)];
  return &v3[v21];
}
