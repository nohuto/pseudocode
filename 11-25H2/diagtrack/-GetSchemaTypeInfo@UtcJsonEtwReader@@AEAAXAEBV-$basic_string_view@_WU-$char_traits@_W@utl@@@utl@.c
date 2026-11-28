/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180057800
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057568 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18015B450 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

int __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(__int64 a1, const void **a2, __int128 *a3, char *a4, int a5, int a6)
{
  wil::details::in1diag3 **v6; // rax
  unsigned __int64 v10; // rsi
  char *v11; // r14
  unsigned __int64 v12; // rsi
  __int64 v13; // rbp
  char *v14; // r14
  __int128 v15; // xmm1
  const wchar_t *v16; // r8
  bool v17; // zf
  char v18; // dl
  __int64 v19; // r9
  const wchar_t *v20; // r8
  unsigned int v22; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v6 = &retaddr;
  *a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 324) )
  {
    *a4 = 5;
    return (int)v6;
  }
  v10 = (unsigned __int64)a2[1];
  if ( v10 <= 0xB || memcmp_0(*a2, L"UTCReplace_", 0x16uLL) )
  {
    LODWORD(v6) = 300;
    if ( a5 > 300 )
    {
      if ( a5 == 301 || a5 == 302 || a5 == 303 || a5 == 304 || a5 == 305 || a5 == 306 || a5 == 307 )
        goto LABEL_27;
      if ( a5 != 308 )
        goto LABEL_66;
      goto LABEL_42;
    }
    if ( a5 == 300 )
    {
LABEL_27:
      v18 = 1;
LABEL_22:
      *a4 = v18;
      return (int)v6;
    }
    if ( a5 > 12 )
    {
      if ( a5 <= 19 )
      {
        switch ( a5 )
        {
          case 19:
            goto LABEL_27;
          case 13:
            v18 = 7;
            goto LABEL_22;
          case 14:
            goto LABEL_27;
          case 15:
            v18 = 8;
            goto LABEL_22;
        }
        if ( a5 != 16 )
        {
          if ( (unsigned int)(a5 - 17) <= 1 )
          {
            v18 = 9;
            goto LABEL_22;
          }
          goto LABEL_66;
        }
      }
      else
      {
        if ( a5 == 20 )
        {
          v17 = a6 == 23;
          goto LABEL_20;
        }
        if ( a5 != 21 )
        {
          if ( a5 == 22 || a5 == 23 || a5 == 25 )
            goto LABEL_27;
LABEL_66:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xA1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
            (const char *)0x65E,
            v22);
        }
      }
LABEL_42:
      v18 = 5;
      goto LABEL_22;
    }
    if ( a5 != 12 )
    {
      if ( a5 <= 6 )
      {
        if ( a5 == 6 )
        {
          v17 = a6 == 1;
LABEL_20:
          v18 = 3;
          if ( v17 )
            v18 = 1;
          goto LABEL_22;
        }
        if ( (unsigned int)a5 <= 2 )
          goto LABEL_27;
        if ( a5 != 3 )
        {
          if ( a5 == 4 )
          {
            if ( a6 == 1 )
            {
              v18 = 1;
            }
            else
            {
              v18 = 3;
              LODWORD(v6) = 7;
              if ( a6 == 13 )
                v18 = 7;
            }
            goto LABEL_22;
          }
          if ( a5 != 5 )
            goto LABEL_66;
        }
LABEL_54:
        v18 = 2;
        goto LABEL_22;
      }
      switch ( a5 )
      {
        case 7:
          goto LABEL_54;
        case 8:
          v18 = 3;
          goto LABEL_22;
        case 9:
          v18 = 4;
          goto LABEL_22;
        case 10:
          goto LABEL_42;
      }
    }
    v18 = 6;
    goto LABEL_22;
  }
  v11 = (char *)*a2;
  v6 = (wil::details::in1diag3 **)(v10 - 11);
  v12 = -1LL;
  v13 = 14LL;
  if ( v6 != (wil::details::in1diag3 **)-1LL )
    v12 = (unsigned __int64)v6;
  v14 = v11 + 22;
  *(_QWORD *)a3 = v14;
  *((_QWORD *)a3 + 1) = v12;
  if ( v12 > 0xE )
  {
    LODWORD(v6) = memcmp_0(&v14[2 * v12 - 28], L"_FromEventData", 0x1CuLL);
    if ( !(_DWORD)v6 )
    {
      LODWORD(v6) = v12 - 14;
      *(_QWORD *)a3 = v14;
      *((_QWORD *)a3 + 1) = v12 - 14;
    }
  }
  v15 = *a3;
  if ( *((_QWORD *)a3 + 1) == 14LL )
  {
    v16 = L"AppSessionGuid";
    while ( v13 )
    {
      LODWORD(v6) = *(const wchar_t *)((char *)v16 + v15 - (_QWORD)L"AppSessionGuid");
      if ( (_WORD)v6 != *v16 )
        goto LABEL_43;
      --v13;
      ++v16;
    }
    *a4 = 8;
  }
  else
  {
LABEL_43:
    v19 = 15LL;
    if ( *((_QWORD *)a3 + 1) == 15LL )
    {
      v20 = L"CommandLineHash";
      while ( v19 )
      {
        LODWORD(v6) = *(const wchar_t *)((char *)v20 + v15 - (_QWORD)L"CommandLineHash");
        if ( (_WORD)v6 != *v20 )
          goto LABEL_48;
        --v19;
        ++v20;
      }
      *a4 = 3;
    }
    else
    {
LABEL_48:
      *a4 = 1;
    }
  }
  return (int)v6;
}
