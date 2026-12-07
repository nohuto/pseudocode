/*
 * XREFs of RtlpMuiRegAddAlternateCodePage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     LdrpQueryValueKey
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 */

void __fastcall RtlpMuiRegAddAlternateCodePage(__int64 a1, void *a2)
{
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // ecx
  wchar_t *Pool2; // rax
  const wchar_t *v8; // rbx
  wchar_t *v9; // rdi
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  __int64 v12; // rsi
  _WORD *v13; // r14
  __int64 v14; // rax
  ULONG Value; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  v18 = 7;
  LODWORD(v17) = 0;
  Value = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"AlternateCodePage");
  v4 = LdrpQueryValueKey(a2, &DestinationString, &v18, 0LL, (ULONG *)&v17);
  if ( v4 != -1073741772 )
  {
    v5 = v17;
    if ( (_DWORD)v17 )
    {
      if ( v4 == -2147483643 )
      {
        LODWORD(v17) = v17 + 2;
        v6 = (v5 + 5) & 0xFFFFFFFC;
        if ( v6 )
        {
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'rtlm');
          v8 = Pool2;
          if ( Pool2 )
          {
            v9 = Pool2;
            if ( !(unsigned int)LdrpQueryValueKey(a2, &DestinationString, &v18, Pool2, (ULONG *)&v17)
              && (v18 == 1 || v18 == 7) )
            {
              v10 = 0;
              v11 = (unsigned int)v17 >> 1;
              v12 = 0LL;
              v13 = (_WORD *)(a1 + 20);
              v9 = (wchar_t *)v8;
              while ( v10 < v11 && v8 && *v8 )
              {
                if ( !wcsicmp(v8, L"*") )
                {
                  *(_WORD *)(a1 + 20) = -1;
                  break;
                }
                RtlInitUnicodeString(&DestinationString, v8);
                if ( !RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) )
                {
                  ++v12;
                  *v13++ = Value;
                  if ( v12 >= 4 )
                  {
                    break;
                  }
                }
                v14 = -1LL;
                do
                {
                  ++v14;
                }
                while ( v8[v14] );
                v10 += v14 + 1;
                v8 += (unsigned int)(v14 + 1);
              }
            }
            ExFreePoolWithTag(v9, 0);
          }
        }
      }
    }
  }
}
