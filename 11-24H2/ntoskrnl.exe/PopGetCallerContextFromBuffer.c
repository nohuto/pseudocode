/*
 * XREFs of PopGetCallerContextFromBuffer
 * Callers:
 *     PopDiagTracePowerRequestCreate
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 */

void __fastcall PopGetCallerContextFromBuffer(__int64 a1, UNICODE_STRING *a2, UNICODE_STRING *a3, UNICODE_STRING *a4)
{
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rax
  wchar_t *v9; // r9
  _WORD *v10; // r10
  __int64 v11; // r11
  unsigned __int16 v12; // ax
  wchar_t *v13; // r11
  wchar_t *v14; // r10
  __int64 v15; // r9
  _WORD *v16; // rcx
  unsigned __int16 v17; // cx
  __int64 v18; // r8
  wchar_t *i; // rcx
  unsigned __int16 v20; // ax

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(_DWORD *)(a1 + 8);
    v8 = a1 + v6;
    if ( v7 )
    {
      v9 = (wchar_t *)(v8 & -(__int64)(v6 != 0));
      if ( v9 )
      {
        v10 = (_WORD *)(v8 & -(__int64)(v6 != 0));
        v11 = 0x7FFFLL;
        while ( *v10 )
        {
          ++v10;
          if ( !--v11 )
          {
            goto LABEL_10;
          }
        }
        if ( a3 )
        {
          v12 = 2 * (0x7FFF - v11);
          a3->Buffer = v9;
          a3->Length = v12;
          a3->MaximumLength = v12 + 2;
        }
      }
LABEL_10:
      if ( v7 == 2 )
      {
        RtlUnicodeStringPrintf(a2, L"%d", *(unsigned int *)(a1 + 28));
        *a4 = *a2;
      }
      else
      {
        RtlInitUnicodeString(a4, 0LL);
      }
    }
    else
    {
      v13 = (wchar_t *)(v8 & -(__int64)(v6 != 0));
      v14 = (wchar_t *)((*(_QWORD *)(a1 + 24) + a1) & -(__int64)(*(_QWORD *)(a1 + 24) != 0LL));
      if ( v13 )
      {
        v15 = 0x7FFFLL;
        v16 = (_WORD *)(v8 & -(__int64)(v6 != 0));
        while ( *v16 )
        {
          ++v16;
          if ( !--v15 )
          {
            goto LABEL_20;
          }
        }
        if ( a3 )
        {
          v17 = 2 * (0x7FFF - v15);
          a3->Buffer = v13;
          a3->Length = v17;
          a3->MaximumLength = v17 + 2;
        }
      }
LABEL_20:
      *a4 = 0LL;
      if ( v14 )
      {
        v18 = 0x7FFFLL;
        for ( i = v14; *i; ++i )
        {
          if ( !--v18 )
          {
            return;
          }
        }
        if ( a4 )
        {
          v20 = 2 * (0x7FFF - v18);
          a4->Buffer = v14;
          a4->Length = v20;
          a4->MaximumLength = v20 + 2;
        }
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
}
