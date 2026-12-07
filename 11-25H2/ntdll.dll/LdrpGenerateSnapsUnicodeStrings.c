/*
 * XREFs of LdrpGenerateSnapsUnicodeStrings
 * Callers:
 *     LdrpEtwLogLoaderSnaps
 * Callees:
 *     __security_check_cookie
 *     _vsnprintf
 *     memset$thunk$772440563353939046
 *     RtlStringCchPrintfExW
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpGenerateSnapsUnicodeStrings(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char *Format,
        va_list ArgList)
{
  int UniqueThread; // ecx
  size_t v12; // rdx
  __int64 result; // rax
  int v14; // eax
  int v15; // ecx
  ULONG v16; // edx
  ULONG UTF8StringByteCount; // ebx
  WCHAR *v18; // r10
  unsigned __int16 CodePage; // ax
  unsigned __int16 **p_MultiByteTable; // r11
  unsigned __int16 DBCSCodePage; // cx
  unsigned __int16 *MultiByteTable; // r9
  unsigned __int16 *DBCSOffsets; // rdi
  char *v24; // r8
  ULONG v25; // edx
  ULONG v26; // eax
  char *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int UniqueProcess; // r8d
  size_t v33; // rdx
  wchar_t *v34; // rcx
  signed __int32 v35[8]; // [rsp+0h] [rbp-1B8h] BYREF
  __int64 Args; // [rsp+30h] [rbp-188h]
  __int64 v37; // [rsp+38h] [rbp-180h]
  char *v38; // [rsp+40h] [rbp-178h]
  __int64 v39; // [rsp+48h] [rbp-170h]
  char *v40; // [rsp+50h] [rbp-168h]
  size_t v41; // [rsp+60h] [rbp-158h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+68h] [rbp-150h] BYREF
  char Buffer[256]; // [rsp+70h] [rbp-148h] BYREF

  v41 = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x100uLL);
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  if ( a1 )
  {
    UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
    v33 = (unsigned __int64)*(unsigned __int16 *)(a2 + 2) >> 1;
    v40 = (&off_180179198)[2 * a5];
    v39 = a4;
    LODWORD(v38) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    LODWORD(v37) = UniqueThread;
    v34 = *(wchar_t **)(a2 + 8);
    LODWORD(Args) = UniqueProcess;
    result = RtlStringCchPrintfExW(
               v34,
               v33,
               0LL,
               &v41,
               0,
               (wchar_t *)L"%04x:%04x @ %08d - %S - %S",
               Args,
               v37,
               v38,
               a4,
               v40);
  }
  else
  {
    v12 = (unsigned __int64)*(unsigned __int16 *)(a2 + 2) >> 1;
    v38 = (&off_180178198)[2 * a5];
    LODWORD(Args) = UniqueThread;
    result = RtlStringCchPrintfExW(*(wchar_t **)(a2 + 8), v12, 0LL, &v41, 0, (wchar_t *)L"%x-%S-%S-", Args, a4, v38);
  }
  if ( !(_DWORD)result || (_DWORD)result == -2147483643 )
  {
    *(_WORD *)a2 = *(_WORD *)(a2 + 2) - 2 * v41;
    v14 = vsnprintf(Buffer, 0xFFuLL, Format, ArgList);
    if ( v14 < 0 || (unsigned __int64)v14 > 0xFE )
    {
      v15 = 1;
      Buffer[255] = 0;
    }
    else
    {
      v15 = 256 - v14;
    }
    v16 = *(unsigned __int16 *)(a3 + 2);
    UTF8StringByteCount = 256 - v15;
    v18 = *(WCHAR **)(a3 + 8);
    *(_WORD *)a3 = 2 * (256 - v15);
    _InterlockedOr(v35, 0);
    if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
    {
      CodePage = Utf8TableInfo;
      p_MultiByteTable = (unsigned __int16 **)&xmmword_1801D2070;
      DBCSCodePage = WORD6(Utf8TableInfo);
      MultiByteTable = (unsigned __int16 *)xmmword_1801D2070;
      DBCSOffsets = (unsigned __int16 *)qword_1801D2088;
    }
    else
    {
      _InterlockedOr(v35, 0);
      CodePage = GlobalRtlNlsState.CodePage;
      p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
      DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
      MultiByteTable = GlobalRtlNlsState.MultiByteTable;
      DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
    }
    v24 = Buffer;
    if ( CodePage == 0xFDE9 )
    {
      if ( UTF8StringByteCount )
      {
        RtlUTF8ToUnicodeN(v18, v16, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
      }
    }
    else
    {
      v25 = v16 >> 1;
      v26 = v25;
      if ( DBCSCodePage )
      {
        while ( v25 && UTF8StringByteCount )
        {
          --v25;
          --UTF8StringByteCount;
          v30 = (unsigned __int8)*v24;
          v31 = DBCSOffsets[v30];
          if ( (_WORD)v31 )
          {
            if ( !UTF8StringByteCount )
            {
              *v18 = 0;
              return 0LL;
            }
            --UTF8StringByteCount;
            *v18++ = DBCSOffsets[v31 + (unsigned __int8)v24[1]];
            v24 += 2;
          }
          else
          {
            *v18++ = (*p_MultiByteTable)[v30];
            ++v24;
          }
        }
      }
      else
      {
        if ( v25 >= UTF8StringByteCount )
        {
          v26 = UTF8StringByteCount;
        }
        if ( v26 )
        {
          v27 = Buffer;
          v28 = v26;
          do
          {
            v29 = (unsigned __int8)*v27;
            ++v18;
            ++v27;
            *(v18 - 1) = MultiByteTable[v29];
            --v28;
          }
          while ( v28 );
        }
      }
    }
    return 0LL;
  }
  return result;
}
