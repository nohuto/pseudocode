/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801100F0
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18010FA0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

void __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(__int64 a1, __int64 *a2, __int64 a3, char *a4, int a5, int a6)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  const wchar_t *v12; // rcx
  __int64 i; // rdx
  const wchar_t *v14; // rcx
  __int64 j; // rdx
  char v16; // al
  unsigned int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 324) )
  {
    *a4 = 5;
    return;
  }
  v8 = a2[1];
  if ( v8 <= 0xB || (v9 = *a2, memcmp_0((const void *)*a2, L"UTCReplace_", 0x16uLL)) )
  {
    if ( a5 == 4 )
    {
      if ( a6 != 1 )
      {
        if ( a6 == 13 )
LABEL_24:
          *a4 = 7;
        else
LABEL_8:
          *a4 = 3;
        return;
      }
    }
    else
    {
      if ( a5 > 300 )
      {
        switch ( a5 )
        {
          case 301:
          case 302:
          case 303:
          case 304:
          case 305:
          case 306:
          case 307:
            goto LABEL_23;
          case 308:
LABEL_38:
            *a4 = 5;
            return;
          default:
LABEL_43:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0xA1,
              (int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
              (const char *)0x65E,
              v17);
        }
      }
      if ( a5 != 300 )
      {
        switch ( a5 )
        {
          case 0:
          case 1:
          case 2:
          case 14:
          case 19:
          case 22:
          case 23:
          case 25:
            break;
          case 3:
          case 5:
          case 7:
            *a4 = 2;
            return;
          case 6:
            v16 = 3;
            if ( a6 == 1 )
              v16 = 1;
            *a4 = v16;
            return;
          case 8:
            goto LABEL_8;
          case 9:
            *a4 = 4;
            return;
          case 10:
          case 16:
          case 21:
            goto LABEL_38;
          case 11:
          case 12:
            *a4 = 6;
            return;
          case 13:
            goto LABEL_24;
          case 15:
            *a4 = 8;
            return;
          case 17:
          case 18:
            *a4 = 9;
            return;
          case 20:
            if ( a6 == 23 )
              break;
            goto LABEL_8;
          default:
            goto LABEL_43;
        }
      }
    }
LABEL_23:
    *a4 = 1;
    return;
  }
  v10 = v9 + 22;
  v11 = v8 - 11;
  *(_QWORD *)a3 = v10;
  if ( v11 == -1LL )
  {
    v11 = -1LL;
    *(_QWORD *)(a3 + 8) = -1LL;
  }
  else
  {
    *(_QWORD *)(a3 + 8) = v11;
    if ( v11 <= 0xE )
      goto LABEL_14;
  }
  if ( !memcmp_0((const void *)(v10 + 2 * v11 - 28), L"_FromEventData", 0x1CuLL) )
    *(_QWORD *)(a3 + 8) = v11 - 14;
LABEL_14:
  if ( *(_QWORD *)(a3 + 8) == 14LL )
  {
    v12 = L"AppSessionGuid";
    for ( i = 14LL; i; --i )
    {
      if ( *(const wchar_t *)((char *)v12 + *(_QWORD *)a3 - (_QWORD)L"AppSessionGuid") != *v12 )
        goto LABEL_25;
      ++v12;
    }
    *a4 = 8;
  }
  else
  {
LABEL_25:
    if ( *(_QWORD *)(a3 + 8) == 15LL )
    {
      v14 = L"CommandLineHash";
      for ( j = 15LL; j; --j )
      {
        if ( *(const wchar_t *)((char *)v14 + *(_QWORD *)a3 - (_QWORD)L"CommandLineHash") != *v14 )
          goto LABEL_30;
        ++v14;
      }
      *a4 = 3;
    }
    else
    {
LABEL_30:
      *a4 = 1;
    }
  }
}
