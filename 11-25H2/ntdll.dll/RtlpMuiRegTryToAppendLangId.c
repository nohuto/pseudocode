/*
 * XREFs of RtlpMuiRegTryToAppendLangId
 * Callers:
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlIntegerToUnicode
 *     RtlStringCchLengthW
 *     wcslen
 *     wcsnlen
 */

__int64 __fastcall RtlpMuiRegTryToAppendLangId(__int64 a1, __int64 a2, unsigned int *a3, wchar_t *a4, unsigned int a5)
{
  __int64 v7; // r14
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  size_t v10; // rax
  unsigned __int16 v11; // bp
  unsigned __int64 v12; // rsi
  __int64 v13; // rsi
  unsigned int v14; // ebx
  unsigned __int64 v16; // rcx
  wchar_t *v17; // rax
  size_t v18; // rax
  const wchar_t *v19; // rbx
  size_t v20; // rsi
  __int64 v21; // rax
  const wchar_t *v22; // rbx
  unsigned __int64 v23; // rcx
  wchar_t *i; // rbx
  size_t v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  wchar_t *v28; // rcx
  size_t v29; // rax
  DWORD Lcid[2]; // [rsp+20h] [rbp-88h] BYREF
  size_t MaxCount; // [rsp+28h] [rbp-80h]
  UNICODE_STRING v32; // [rsp+30h] [rbp-78h] BYREF
  wchar_t String[8]; // [rsp+40h] [rbp-68h] BYREF

  *(_QWORD *)String = 0LL;
  String[4] = 0;
  Lcid[0] = 0;
  if ( a2 && a1 && a3 )
  {
    v7 = *a3;
    if ( *(_WORD *)(a2 + 4) )
    {
      v8 = *(unsigned __int16 *)(a2 + 4);
    }
    else
    {
      v26 = *(__int16 *)(a2 + 6);
      if ( (__int16)v26 <= 0 )
      {
        return (unsigned int)-1073741595;
      }
      v27 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)&v32.Length = 0LL;
      v28 = (wchar_t *)(*(_QWORD *)(v27 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v27 + 16) + 2 * v26));
      v32.Buffer = v28;
      if ( v28 )
      {
        v29 = 2 * wcslen(v28);
        if ( v29 >= 0xFFFE )
        {
          LOWORD(v29) = -4;
        }
        v32.Length = v29;
        v32.MaximumLength = v29 + 2;
      }
      if ( !RtlCultureNameToLCID(&v32, Lcid) )
      {
        return (unsigned int)-1073741811;
      }
      v8 = Lcid[0];
    }
    v9 = RtlIntegerToUnicode(v8, 0x10u, -4, (char *)String);
    if ( (v9 & 0x80000000) != 0 )
    {
      return v9;
    }
    v10 = wcslen(String);
    v11 = 2 * v10;
    if ( 2 * v10 >= 0xFFFE )
    {
      v11 = -4;
    }
    if ( v8 != 4096 )
    {
      v12 = *a3;
      if ( (_DWORD)v12 )
      {
        if ( (unsigned int)v12 <= a5 )
        {
          *(_QWORD *)Lcid = 0LL;
          if ( a4 )
          {
            if ( (unsigned int)Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline() )
            {
              v23 = *(_QWORD *)Lcid;
              for ( i = a4; v23 < v12; i += v25 + 1 )
              {
                if ( !i )
                {
                  break;
                }
                if ( !*i )
                {
                  break;
                }
                MaxCount = v12 - v23;
                if ( (int)RtlStringCchLengthW(i, v12 - v23, &v32) < 0 )
                {
                  break;
                }
                if ( !wcsicmp(i, String) )
                {
                  return v9;
                }
                v25 = wcsnlen(i, MaxCount);
                v23 = v25 + *(_QWORD *)Lcid + 1LL;
                *(_QWORD *)Lcid = v23;
              }
            }
            else
            {
              v16 = v12;
              if ( v12 > 0x7FFFFFFF )
              {
                v13 = (unsigned int)v7 + (v11 >> 1);
                v14 = v13 + 1;
LABEL_14:
                if ( (unsigned int)v7 < v14 )
                {
                  if ( v14 < a5 )
                  {
                    memmove(&a4[v7], String, v11);
                    a4[v13] = 0;
LABEL_17:
                    *a3 = v14;
                    return v9;
                  }
LABEL_42:
                  v9 = -1073741789;
                  goto LABEL_17;
                }
LABEL_40:
                if ( v14 < a5 || !a4 )
                {
                  goto LABEL_17;
                }
                goto LABEL_42;
              }
              v17 = a4;
              do
              {
                if ( !*v17 )
                {
                  break;
                }
                ++v17;
                --v16;
              }
              while ( v16 );
              if ( v16 )
              {
                v18 = v12;
                v19 = a4;
                v20 = *(_QWORD *)Lcid;
                MaxCount = v18;
                while ( v20 < v18 && v19 && *v19 )
                {
                  if ( !wcsicmp(v19, String) )
                  {
                    return v9;
                  }
                  v21 = -1LL;
                  do
                  {
                    ++v21;
                  }
                  while ( v19[v21] );
                  v22 = &v19[v21];
                  v20 += v21 + 1;
                  v18 = MaxCount;
                  v19 = v22 + 1;
                }
              }
            }
          }
        }
      }
    }
    v13 = (unsigned int)v7 + (v11 >> 1);
    v14 = v13 + 1;
    if ( !a4 )
    {
      goto LABEL_40;
    }
    goto LABEL_14;
  }
  return 3221225485LL;
}
