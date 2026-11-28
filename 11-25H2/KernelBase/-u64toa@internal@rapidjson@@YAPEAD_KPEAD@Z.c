/*
 * XREFs of ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180177380
 * Callers:
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1801764BC (-WriteInt64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017658C (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x18017C6C4 (-WriteInt64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017C9BC (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u64toa(unsigned __int64 this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  _BYTE *v12; // rsi
  _BYTE *v13; // rsi
  unsigned int v14; // r9d
  unsigned int v15; // r11d
  unsigned int v16; // r8d
  __int64 v17; // rdi
  __int64 v18; // r11
  __int64 v19; // r15
  __int64 v20; // r8
  unsigned int v21; // ebx
  __int64 v22; // r13
  __int64 v23; // rbx
  _BYTE *v24; // rsi
  _BYTE *v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r15
  _BYTE *v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // r8
  _BYTE *v32; // rsi
  __int64 v33; // rcx
  unsigned __int64 v34; // rdi
  unsigned int v35; // r15d
  unsigned int v36; // r11d
  __int64 v37; // rcx
  __int64 v38; // r11
  __int64 v39; // r8
  __int64 v40; // rdi
  unsigned int v41; // ebx
  __int64 v42; // r9
  __int64 v43; // rbx
  __int64 v44; // r10
  __int64 v45; // r15
  _BYTE *v46; // rsi

  v3 = a2;
  if ( this >= 0x5F5E100 )
  {
    if ( this >= 0x2386F26FC10000LL )
    {
      v25 = a2 + 1;
      v26 = this / 0x2386F26FC10000LL;
      v27 = this % 0x2386F26FC10000LL;
      if ( (unsigned int)(this / 0x2386F26FC10000LL) >= 0xA )
      {
        if ( (unsigned int)v26 >= 0x64 )
        {
          v30 = (unsigned int)v26 / 0x64;
          v31 = 2 * ((unsigned int)v26 % 0x64);
          if ( (unsigned int)v26 >= 0x3E8 )
          {
            v33 = 2 * v30;
            *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v33];
            *v25 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v33 + 1)];
            v25[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v31];
            v32 = v25 + 2;
          }
          else
          {
            *v3 = v30 + 48;
            v32 = v25 + 1;
            *v25 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v31];
          }
          *v32 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v31 + 1)];
          v28 = v32 + 1;
        }
        else
        {
          v29 = (unsigned int)(2 * v26);
          *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v29];
          v28 = a2 + 2;
          *v25 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v29 + 1)];
        }
      }
      else
      {
        *a2 = v26 + 48;
        v28 = a2 + 1;
      }
      v34 = v27 / 0x5F5E100;
      v35 = v27 % 0x5F5E100;
      v36 = (unsigned int)v34 / 0x2710;
      LODWORD(v34) = (unsigned int)v34 % 0x2710;
      v37 = 2 * (v36 / 0x64);
      v38 = 2 * (v36 % 0x64);
      v39 = 2 * ((unsigned int)v34 / 0x64);
      v40 = 2 * ((unsigned int)v34 % 0x64);
      v41 = v35 / 0x2710;
      v35 %= 0x2710u;
      v42 = 2 * (v41 / 0x64);
      v43 = 2 * (v41 % 0x64);
      v44 = 2 * (v35 / 0x64);
      *v28 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v37];
      v45 = 2 * (v35 % 0x64);
      v46 = v28 + 1;
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v37 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v38];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v38 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v39];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v39 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v40];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v40 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v42];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v42 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v43];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v43 + 1)];
      *v46++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v44];
      *v46 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v44 + 1)];
      v13 = v46 + 1;
      *v13 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v45];
      v6 = (unsigned int)(v45 + 1);
      goto LABEL_43;
    }
    v14 = this % 0x5F5E100;
    v15 = (unsigned int)(this / 0x5F5E100) / 0x2710;
    v16 = (unsigned int)(this / 0x5F5E100) % 0x2710;
    v17 = 2 * (v15 / 0x64);
    v18 = 2 * (v15 % 0x64);
    v19 = 2 * (v16 / 0x64);
    v20 = 2 * (v16 % 0x64);
    v21 = v14 / 0x2710;
    v14 %= 0x2710u;
    v22 = 2 * (v21 / 0x64);
    v23 = 2 * (v21 % 0x64);
    v9 = 2 * (v14 / 0x64);
    v10 = 2 * (v14 % 0x64);
    if ( this < 0x38D7EA4C68000LL )
    {
      if ( this < 0x5AF3107A4000LL )
      {
        if ( this < 0x9184E72A000LL )
        {
          if ( this < 0xE8D4A51000LL )
          {
            if ( this < 0x174876E800LL )
            {
              if ( this < 0x2540BE400LL )
              {
                if ( this < 0x3B9ACA00 )
                {
LABEL_33:
                  *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v20 + 1)];
                  v24 = v3 + 1;
                  *v24++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v22];
                  *v24++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v22 + 1)];
                  *v24 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v23];
                  v3 = v24 + 1;
                  v11 = (unsigned int)(v23 + 1);
                  goto LABEL_17;
                }
LABEL_32:
                *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v20];
                goto LABEL_33;
              }
LABEL_30:
              *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v19 + 1)];
              goto LABEL_32;
            }
LABEL_28:
            *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v19];
            goto LABEL_30;
          }
LABEL_26:
          *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v18 + 1)];
          goto LABEL_28;
        }
LABEL_24:
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v18];
        goto LABEL_26;
      }
    }
    else
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v17];
      v3 = a2 + 1;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v17 + 1)];
    goto LABEL_24;
  }
  if ( (unsigned int)this >= 0x2710 )
  {
    v7 = 2 * ((unsigned int)this / 0x2710 / 0x64);
    v8 = 2 * ((unsigned int)this / 0x2710 % 0x64);
    v9 = 2 * ((unsigned int)this % 0x2710 / 0x64);
    v10 = 2 * ((unsigned int)this % 0x2710 % 0x64);
    if ( this < 0x989680 )
    {
      if ( this < 0xF4240 )
      {
        if ( this < 0x186A0 )
        {
LABEL_16:
          v11 = (unsigned int)(v8 + 1);
LABEL_17:
          *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
          v12 = v3 + 1;
          *v12++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
          *v12 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v9 + 1)];
          v13 = v12 + 1;
          *v13 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
          v6 = (unsigned int)(v10 + 1);
LABEL_43:
          v3 = v13 + 1;
          goto LABEL_44;
        }
LABEL_15:
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v8];
        goto LABEL_16;
      }
    }
    else
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v7];
      v3 = a2 + 1;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v7 + 1)];
    goto LABEL_15;
  }
  v4 = 2 * ((unsigned int)this / 0x64);
  v5 = 2 * ((unsigned int)this % 0x64);
  if ( (unsigned int)this >= 0x3E8 )
  {
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v4];
LABEL_6:
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v4 + 1)];
LABEL_8:
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
    goto LABEL_9;
  }
  if ( (unsigned int)this >= 0x64 )
    goto LABEL_6;
  if ( (unsigned int)this >= 0xA )
    goto LABEL_8;
LABEL_9:
  v6 = (unsigned int)(v5 + 1);
LABEL_44:
  *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
  return v3 + 1;
}
