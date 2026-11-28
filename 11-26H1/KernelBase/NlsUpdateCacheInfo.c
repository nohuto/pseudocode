/*
 * XREFs of NlsUpdateCacheInfo @ 0x180024830
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180024FF0 (NlsCheckStaleCache.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     CheckSpecialLocales @ 0x180033CE0 (CheckSpecialLocales.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     UpdateNlsInfoCache @ 0x180038ED0 (UpdateNlsInfoCache.c)
 *     GetUserOverrideWord @ 0x18003B0B0 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x18003BD80 (GetUserOverrideString.c)
 *     EnumDateTime @ 0x180081708 (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     DoFormatNumber @ 0x1800C5CA8 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 * Callees:
 *     ReadSettingsCache @ 0x1800F7984 (ReadSettingsCache.c)
 */

char __fastcall NlsUpdateCacheInfo(_DWORD *a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v6; // r14
  _DWORD *Heap; // rax
  _DWORD *v8; // r13
  int v9; // ebp
  int i; // ebx
  __int64 DataOffset; // rax
  __int64 v12; // rsi
  ULONG DataLength; // ecx
  ULONG Type; // edx
  const wchar_t *v15; // r8
  __int64 v16; // rdx
  ULONG v17; // ecx
  __int16 v18; // dx
  wchar_t v19; // r9
  _KEY_VALUE_ENTRY *v20; // rax
  ULONG RequiredBufferLength; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+80h] [rbp+18h]
  ULONG BufferLength; // [rsp+88h] [rbp+20h] BYREF

  v23 = a3;
  *(_DWORD *)((char *)a1 + 1242) = 0xFFFF;
  a1[394] = a3;
  BufferLength = 0;
  RequiredBufferLength = 0;
  a1[313] = 0xFFFF;
  *(_DWORD *)((char *)a1 + 1414) = 0xFFFF;
  v6 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
  v8 = Heap;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( Heap )
      {
        v20 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
        v6 = v20;
        if ( v20 )
        {
          v20->ValueName = (PUNICODE_STRING)OverrideDetails;
          v20[1].ValueName = (PUNICODE_STRING)&sList;
          v20[2].ValueName = (PUNICODE_STRING)&sDecimal;
          v20[3].ValueName = (PUNICODE_STRING)&sThousand;
          v20[4].ValueName = (PUNICODE_STRING)&sGrouping;
          v20[5].ValueName = (PUNICODE_STRING)&sNativeDigits;
          v20[6].ValueName = (PUNICODE_STRING)&sMonDecimalSep;
          v20[7].ValueName = (PUNICODE_STRING)&sMonThousandSep;
          v20[8].ValueName = (PUNICODE_STRING)&sMonGrouping;
          v20[9].ValueName = (PUNICODE_STRING)&sPositiveSign;
          v20[10].ValueName = (PUNICODE_STRING)&sNegativeSign;
          v20[11].ValueName = (PUNICODE_STRING)&sTimeFormat;
          v20[12].ValueName = (PUNICODE_STRING)&sShortTime;
          v20[13].ValueName = (PUNICODE_STRING)&s1159;
          v20[14].ValueName = (PUNICODE_STRING)&s2359;
          v20[15].ValueName = (PUNICODE_STRING)&sShortDate;
          v20[16].ValueName = (PUNICODE_STRING)&sYearMonth;
          v20[17].ValueName = (PUNICODE_STRING)&sLongDate;
          v20[18].ValueName = (PUNICODE_STRING)&iCountry;
          v20[19].ValueName = (PUNICODE_STRING)&iMeasure;
          v20[20].ValueName = (PUNICODE_STRING)&iPaperSize;
          v20[21].ValueName = (PUNICODE_STRING)&iDigits;
          v20[22].ValueName = (PUNICODE_STRING)&iLZero;
          v20[23].ValueName = (PUNICODE_STRING)&iNegNumber;
          v20[24].ValueName = (PUNICODE_STRING)&NumShape;
          v20[25].ValueName = (PUNICODE_STRING)&iCurrDigits;
          v20[26].ValueName = (PUNICODE_STRING)&iCurrency;
          v20[27].ValueName = (PUNICODE_STRING)&iNegCurr;
          v20[28].ValueName = (PUNICODE_STRING)&iFirstDayOfWeek;
          v20[29].ValueName = (PUNICODE_STRING)L" \"";
          BufferLength = 940;
          RequiredBufferLength = 0;
          if ( NtQueryMultipleValueKey(a2, v20, 0x1Eu, v8, &BufferLength, &RequiredBufferLength) < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
            v6 = 0LL;
          }
        }
      }
    }
  }
  v9 = 32;
  if ( !a3 )
    v9 = 1;
  for ( i = 0; (unsigned int)i < 0x20; ++i )
  {
    LOBYTE(DataOffset) = i;
    v12 = (__int64)*(&OverrideDetails + 3 * i + 1);
    if ( v6 && i < 30 )
    {
      DataOffset = v6[i].DataOffset;
      DataLength = v6[i].DataLength;
      RequiredBufferLength = DataLength;
      Type = v6[i].Type;
    }
    else
    {
      if ( i >= v9
        || !a2
        || !v8
        || (LODWORD(DataOffset) = NtQueryValueKey(
                                    a2,
                                    (PUNICODE_STRING)*(&OverrideDetails + 3 * i),
                                    KeyValuePartialInformation,
                                    v8,
                                    0xB6u,
                                    &RequiredBufferLength),
            DataLength = RequiredBufferLength - 12,
            RequiredBufferLength -= 12,
            Type = v8[1],
            (int)DataOffset < 0) )
      {
LABEL_7:
        *(_WORD *)((char *)a1 + v12) = -1;
        if ( *(&OverrideDetails + 3 * i + 2) )
        {
          LOBYTE(DataOffset) = 0;
          *(_WORD *)((char *)a1 + v12 + 2) = 0;
        }
        continue;
      }
      DataOffset = 12LL;
    }
    if ( Type != 1 )
      goto LABEL_7;
    v15 = (const wchar_t *)((char *)v8 + DataOffset);
    if ( !(_DWORD *)((char *)v8 + DataOffset) )
      goto LABEL_7;
    if ( !DataLength )
      goto LABEL_7;
    if ( (DataLength & 1) != 0 )
      goto LABEL_7;
    LOBYTE(DataOffset) = DataLength;
    if ( *(const wchar_t *)((char *)v15 + DataLength - 2) )
      goto LABEL_7;
    v16 = (__int64)*(&OverrideDetails + 3 * i + 2);
    v17 = (DataLength >> 1) - 1;
    RequiredBufferLength = v17;
    if ( v16 )
    {
      LODWORD(DataOffset) = wcsncpy_s((wchar_t *)((char *)a1 + v12 + 2), v16 - 1, v15, v17);
      if ( (_DWORD)DataOffset )
      {
        *(_DWORD *)((char *)a1 + v12) = 0xFFFF;
      }
      else
      {
        LOBYTE(DataOffset) = RequiredBufferLength;
        *(_WORD *)((char *)a1 + v12) = RequiredBufferLength;
      }
    }
    else
    {
      if ( v17 && (v18 = 0, v17 <= 3) )
      {
        while ( v17 )
        {
          v19 = *v15;
          LOBYTE(DataOffset) = *v15 - 48;
          if ( (unsigned __int16)(*v15 - 48) > 9u )
            goto LABEL_27;
          --v17;
          LOBYTE(DataOffset) = 4 * v18;
          RequiredBufferLength = v17;
          v18 = v19 + 10 * v18 - 48;
          ++v15;
        }
      }
      else
      {
LABEL_27:
        v18 = -1;
      }
      *(_WORD *)((char *)a1 + v12) = v18;
    }
  }
  if ( v6 )
    LOBYTE(DataOffset) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    LOBYTE(DataOffset) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( v23 && a2 )
    LOBYTE(DataOffset) = ReadSettingsCache(a1, a2);
  return DataOffset;
}
