/*
 * XREFs of ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180124464
 * Callers:
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800BA34C (-WriteDouble@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x18017C570 (-WriteDouble@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 * Callees:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x180104D18 (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x180173B2C (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 */

char *__fastcall rapidjson::internal::dtoa(rapidjson::internal *this, double a2, char *a3)
{
  char *v3; // rdx
  double v4; // xmm0_8
  int v5; // edi
  char *v6; // rbx
  double v7; // xmm1_8
  char *result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  char *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = *(_QWORD *)&v4;
  v5 = (int)a3;
  v6 = v3;
  v7 = v4;
  if ( (*(_QWORD *)&v4 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( v4 < 0.0 )
    {
      *(_QWORD *)&v7 = *(_QWORD *)&v4 ^ _xmm;
      v6 = v3 + 1;
      *v3 = 45;
    }
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
    rapidjson::internal::Grisu2(this, v7, (char *)&v11, (int *)&v10);
    return rapidjson::internal::Prettify((rapidjson::internal *)v6, (char *)(unsigned int)v11, v10, v5, v9);
  }
  else
  {
    if ( v10 < 0 )
    {
      *v3 = 45;
      v6 = v3 + 1;
    }
    *(_WORD *)v6 = 11824;
    result = v6 + 3;
    v6[2] = 48;
  }
  return result;
}
