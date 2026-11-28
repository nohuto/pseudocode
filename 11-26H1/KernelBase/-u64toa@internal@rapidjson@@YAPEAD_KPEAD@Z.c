/*
 * XREFs of ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180118010
 * Callers:
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x180124C10 (-WriteInt64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x180124D50 (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x18017D4A0 (-WriteInt64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017D794 (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u64toa(unsigned __int64 this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r8
  __int64 v26; // r14
  __int64 v27; // r12
  __int64 v28; // r13
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // edx
  __int64 v33; // rax
  __int64 v34; // r11
  __int64 v35; // rcx
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // r10
  __int64 v40; // r11
  __int64 v41; // rbx
  unsigned int v42; // kr00_4
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v48; // [rsp+0h] [rbp-98h]
  __int64 v49; // [rsp+8h] [rbp-90h]
  __int64 v50; // [rsp+10h] [rbp-88h]
  __int64 v51; // [rsp+18h] [rbp-80h]
  __int64 v52; // [rsp+20h] [rbp-78h]
  __int64 v53; // [rsp+28h] [rbp-70h]
  __int64 v54; // [rsp+30h] [rbp-68h]
  __int64 v55; // [rsp+38h] [rbp-60h]
  __int64 v56; // [rsp+40h] [rbp-58h]
  __int64 v57; // [rsp+48h] [rbp-50h]
  unsigned int v58; // [rsp+A0h] [rbp+8h]
  __int64 v59; // [rsp+A8h] [rbp+10h]
  __int64 v60; // [rsp+B0h] [rbp+18h]
  __int64 v61; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  if ( this < 0x5F5E100 )
  {
    if ( (unsigned int)this < 0x2710 )
    {
      v5 = 2 * ((unsigned int)this / 0x64);
      v6 = 2 * ((unsigned int)this % 0x64);
      if ( (unsigned int)this < 0x3E8 )
      {
        if ( (unsigned int)this < 0x64 )
        {
          if ( (unsigned int)this < 0xA )
          {
LABEL_9:
            *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v6 + 1)];
            return v3 + 1;
          }
LABEL_8:
          *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
          goto LABEL_9;
        }
      }
      else
      {
        *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
        v3 = a2 + 1;
      }
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v5 + 1)];
      goto LABEL_8;
    }
    v8 = 2 * ((unsigned int)this / 0x2710 / 0x64);
    v9 = 2 * ((unsigned int)this / 0x2710 % 0x64);
    v10 = 2 * ((unsigned int)this % 0x2710 / 0x64);
    v11 = 2 * ((unsigned int)this % 0x2710 % 0x64);
    if ( this < 0x989680 )
    {
      if ( this < 0xF4240 )
      {
        if ( this < 0x186A0 )
        {
LABEL_16:
          *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v9 + 1)];
          v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
          v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v10 + 1)];
          v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
          v3[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v11 + 1)];
          return v3 + 5;
        }
LABEL_15:
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
        goto LABEL_16;
      }
    }
    else
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v8];
      v3 = a2 + 1;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v8 + 1)];
    goto LABEL_15;
  }
  if ( this < 0x2386F26FC10000LL )
  {
    v12 = this % 0x5F5E100;
    v13 = (unsigned int)(this / 0x5F5E100) / 0x2710;
    v14 = (unsigned int)(this / 0x5F5E100) % 0x2710;
    v15 = 2 * (v13 / 0x64);
    v16 = 2 * (v13 % 0x64);
    v17 = 2 * (v14 / 0x64);
    v18 = 2 * (v14 % 0x64);
    v19 = v12 / 0x2710;
    v12 %= 0x2710u;
    v20 = 2 * (v19 / 0x64);
    v21 = 2 * (v19 % 0x64);
    v22 = 2 * (v12 / 0x64);
    v23 = 2 * (v12 % 0x64);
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
LABEL_32:
                  *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v18 + 1)];
                  v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v20];
                  v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v20 + 1)];
                  v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v21];
                  v3[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v21 + 1)];
                  v3[5] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v22];
                  v3[6] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v22 + 1)];
                  v3[7] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v23];
                  v3[8] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v23 + 1)];
                  return v3 + 9;
                }
LABEL_31:
                *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v18];
                goto LABEL_32;
              }
LABEL_29:
              *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v17 + 1)];
              goto LABEL_31;
            }
LABEL_27:
            *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v17];
            goto LABEL_29;
          }
LABEL_25:
          *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v16 + 1)];
          goto LABEL_27;
        }
LABEL_23:
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v16];
        goto LABEL_25;
      }
    }
    else
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v15];
      v3 = a2 + 1;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v15 + 1)];
    goto LABEL_23;
  }
  v51 = 10LL;
  v24 = this % 0x2386F26FC10000LL;
  v25 = this / 0x2386F26FC10000LL;
  if ( (unsigned int)(this / 0x2386F26FC10000LL) >= 0xA )
  {
    if ( (unsigned int)v25 >= 0x64 )
    {
      v32 = (unsigned int)v25 / 0x64;
      v33 = 2 * ((unsigned int)v25 % 0x64);
      v34 = (unsigned int)(v33 + 1);
      if ( (unsigned int)v25 >= 0x3E8 )
      {
        v26 = 4LL;
        v59 = 5LL;
        v35 = 2 * v32;
        v60 = 6LL;
        *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v35];
        v61 = 7LL;
        v27 = 8LL;
        v48 = 9LL;
        v28 = 12LL;
        v29 = 20LL;
        v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v35 + 1)];
        v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)v33];
        v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v34];
        v31 = 13LL;
        v49 = 10LL;
        v50 = 11LL;
        v52 = 14LL;
        v53 = 15LL;
        v54 = 16LL;
        v55 = 17LL;
        v56 = 18LL;
        v57 = 19LL;
      }
      else
      {
        v26 = 3LL;
        v59 = 4LL;
        v60 = 5LL;
        *v3 = v32 + 48;
        v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v33];
        v27 = 7LL;
        v28 = 11LL;
        v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v34];
        v29 = 19LL;
        v31 = 12LL;
        v61 = 6LL;
        v48 = 8LL;
        v49 = 9LL;
        v50 = 10LL;
        v52 = 13LL;
        v53 = 14LL;
        v54 = 15LL;
        v55 = 16LL;
        v56 = 17LL;
        v57 = 18LL;
      }
    }
    else
    {
      v30 = 2 * (unsigned int)(this / 0x2386F26FC10000LL);
      v59 = 3LL;
      v26 = 2LL;
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v30];
      v28 = 10LL;
      v60 = 4LL;
      v61 = 5LL;
      v27 = 6LL;
      a2[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v30 + 1)];
      v29 = 18LL;
      v31 = 11LL;
      v48 = 7LL;
      v49 = 8LL;
      v50 = 9LL;
      v52 = 12LL;
      v53 = 13LL;
      v54 = 14LL;
      v55 = 15LL;
      v56 = 16LL;
      v57 = 17LL;
    }
    v51 = v31;
  }
  else
  {
    v59 = 2LL;
    *a2 = v25 + 48;
    v26 = 1LL;
    v60 = 3LL;
    v27 = 5LL;
    v61 = 4LL;
    v28 = 9LL;
    v48 = 6LL;
    v29 = 17LL;
    v49 = 7LL;
    v50 = 8LL;
    v52 = 11LL;
    v53 = 12LL;
    v54 = 13LL;
    v55 = 14LL;
    v56 = 15LL;
    v57 = 16LL;
  }
  v58 = v24 % 0x5F5E100;
  v36 = (unsigned int)(v24 / 0x5F5E100) / 0x2710;
  v37 = (unsigned int)(v24 / 0x5F5E100) % 0x2710;
  v38 = 2 * (v36 / 0x64);
  v39 = 2 * (v36 % 0x64);
  v40 = 2 * (v37 / 0x64);
  v41 = 2 * (v37 % 0x64);
  v42 = v58 / 0x2710;
  v58 %= 0x2710u;
  v43 = 2 * (v42 / 0x64);
  v44 = 2 * (v42 % 0x64);
  v45 = 2 * (v58 / 0x64);
  v3[v26] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v38];
  v46 = 2 * (v58 % 0x64);
  v3[v59] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v38 + 1)];
  v3[v60] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v39];
  v3[v61] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v39 + 1)];
  v3[v27] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v40];
  v3[v48] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v40 + 1)];
  v3[v49] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v41];
  v3[v50] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v41 + 1)];
  v3[v28] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v43];
  v3[v51] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v43 + 1)];
  v3[v52] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v44];
  v3[v53] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v44 + 1)];
  v3[v54] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v45];
  v3[v55] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v45 + 1)];
  v3[v56] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v46];
  v3[v57] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v46 + 1)];
  return &v3[v29];
}
