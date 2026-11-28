/*
 * XREFs of ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18029EC2C
 * Callers:
 *     ??$Begin@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z @ 0x18029EB90 (--$Begin@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WI@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18029F570 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??$AddStruct@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802EEEBC (--$AddStruct@_W@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 */

unsigned __int64 __fastcall tld::PushBackAsUtf8<std::vector<unsigned char>>(__int64 *a1, __int64 a2)
{
  unsigned int i; // esi
  unsigned __int64 result; // rax
  unsigned int v6; // edi
  _BYTE *v7; // rdx
  char v8; // al
  int v9; // edx
  int v10; // eax
  _BYTE *v11; // rdx
  char v12; // al
  char *v13; // rdx
  char *v14; // rdx
  char *v15; // rdx
  char v16; // di
  char v17; // [rsp+40h] [rbp+20h] BYREF

  for ( i = 0; ; ++i )
  {
    result = i;
    v6 = *(unsigned __int16 *)(a2 + 2LL * i);
    if ( (unsigned __int16)v6 < 0x80u )
      break;
    if ( (unsigned __int16)v6 >= 0x800u )
    {
      if ( (unsigned __int16)(v6 + 10240) > 0x3FFu
        || (v9 = *(unsigned __int16 *)(a2 + 2LL * (i + 1)), (unsigned __int16)(v9 + 9216) > 0x3FFu) )
      {
        v12 = (v6 >> 12) | 0xE0;
      }
      else
      {
        v10 = v9 - 56320;
        v11 = (_BYTE *)a1[1];
        ++i;
        v6 = (v10 | ((v6 - 55296) << 10)) + 0x10000;
        v17 = (v6 >> 18) | 0xF0;
        if ( v11 == (_BYTE *)a1[2] )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(a1, (__int64)v11, &v17);
        }
        else
        {
          *v11 = (v6 >> 18) | 0xF0;
          ++a1[1];
        }
        v12 = (v6 >> 12) & 0x3F | 0x80;
      }
      v13 = (char *)a1[1];
      v17 = v12;
      if ( v13 == (char *)a1[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(a1, (__int64)v13, &v17);
      }
      else
      {
        *v13 = v12;
        ++a1[1];
      }
      v8 = (v6 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v8 = ((unsigned __int16)v6 >> 6) | 0xC0;
    }
    v14 = (char *)a1[1];
    v17 = v8;
    if ( v14 == (char *)a1[2] )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(a1, (__int64)v14, &v17);
    }
    else
    {
      *v14 = v8;
      ++a1[1];
    }
    v15 = (char *)a1[1];
    v16 = v6 & 0x3F | 0x80;
    v17 = v16;
    if ( v15 == (char *)a1[2] )
    {
      std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(a1, (__int64)v15, &v17);
    }
    else
    {
      *v15 = v16;
      ++a1[1];
    }
LABEL_27:
    ;
  }
  v7 = (_BYTE *)a1[1];
  v17 = *(_WORD *)(a2 + 2LL * i);
  if ( v7 == (_BYTE *)a1[2] )
  {
    result = (unsigned __int64)std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                                 a1,
                                 (__int64)v7,
                                 &v17);
  }
  else
  {
    *v7 = v6;
    ++a1[1];
  }
  if ( (_WORD)v6 )
    goto LABEL_27;
  return result;
}
