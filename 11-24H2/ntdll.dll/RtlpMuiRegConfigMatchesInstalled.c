/*
 * XREFs of RtlpMuiRegConfigMatchesInstalled
 * Callers:
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlpInitAndCallLcidToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegLangInfoMatchesSpec
 *     wcslen
 */

bool __fastcall RtlpMuiRegConfigMatchesInstalled(
        __int64 a1,
        unsigned __int8 a2,
        __int16 a3,
        char a4,
        unsigned __int16 a5,
        __int64 *a6,
        unsigned __int16 *a7)
{
  int v7; // r13d
  __int64 v8; // r14
  wchar_t *v10; // rdi
  unsigned __int16 *v11; // r15
  unsigned __int16 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rdi
  bool v15; // bl
  __int64 v16; // r15
  __int64 *v17; // rdi
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  const wchar_t *v25; // rcx
  size_t v26; // rax
  wchar_t *v27; // rax
  __int64 v28; // r8
  const wchar_t *v29; // rdx
  __int64 v30; // [rsp+28h] [rbp-18h]
  UNICODE_STRING String; // [rsp+30h] [rbp-10h] BYREF
  DWORD Lcid; // [rsp+88h] [rbp+48h] BYREF
  __int16 v33; // [rsp+98h] [rbp+58h] BYREF

  v7 = a2;
  v8 = a3;
  Lcid = 0;
  v33 = 0;
  v10 = 0LL;
  v30 = 0LL;
  String = 0LL;
  if ( a2 == a4 )
  {
    v19 = a3 == (__int16)a5;
LABEL_22:
    v15 = v19;
    v16 = 0LL;
    goto LABEL_16;
  }
  if ( !a2 || !a4 )
  {
LABEL_25:
    v15 = 0;
    if ( !v10 )
    {
LABEL_26:
      v16 = 0LL;
      goto LABEL_16;
    }
LABEL_55:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    goto LABEL_26;
  }
  v11 = a7;
  if ( a7 )
  {
    *a7 = -1;
  }
  if ( a2 == 2 )
  {
    if ( a1 )
    {
      if ( a3 >= 0 )
      {
        v21 = *(_QWORD *)(a1 + 24);
        if ( a3 < (unsigned int)*(unsigned __int16 *)(v21 + 6) )
        {
          v16 = *(_QWORD *)(v21 + 16) + 28LL * a3;
          v15 = RtlpMuiRegLangInfoMatchesSpec(a1, v16, a4, a5);
          goto LABEL_16;
        }
      }
    }
    goto LABEL_25;
  }
  if ( a4 != 2 )
  {
    v15 = 1;
    if ( a2 == 1 )
    {
      if ( a4 == 3 )
      {
        v22 = *(_QWORD *)(a1 + 32);
        if ( v22 )
        {
          if ( (a5 & 0x8000u) == 0 && (__int16)a5 < (unsigned int)*(unsigned __int16 *)(v22 + 6) )
          {
            v23 = *(__int16 *)(*(_QWORD *)(v22 + 16) + 2LL * (__int16)a5);
            v24 = *(_QWORD *)(v22 + 24);
            v25 = (const wchar_t *)(v24 + 2 * v23);
            if ( v25 )
            {
              *(_DWORD *)(&String.MaximumLength + 1) = 0;
              String.Buffer = (wchar_t *)(v24 + 2 * v23);
              v26 = 2 * wcslen(v25);
              if ( v26 >= 0xFFFE )
              {
                LOWORD(v26) = -4;
              }
              String.Length = v26;
              String.MaximumLength = v26 + 2;
              if ( RtlCultureNameToLCID(&String, &Lcid) )
              {
                v19 = (_WORD)v8 == (unsigned __int16)Lcid;
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
    else if ( a2 == 3 && a4 == 1 )
    {
      v27 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
      v10 = v27;
      if ( v27 )
      {
        if ( RtlpInitAndCallLcidToCultureName(&String, v27, (__int16)a5) )
        {
          v28 = *(_QWORD *)(a1 + 32);
          if ( !v28
            || (v8 & 0x8000u) != 0LL
            || (unsigned int)v8 >= *(unsigned __int16 *)(v28 + 6)
            || (v29 = (const wchar_t *)(*(_QWORD *)(v28 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v28 + 16) + 2 * v8))) == 0LL
            || wcsicmp(String.Buffer, v29) )
          {
            v15 = 0;
          }
          goto LABEL_55;
        }
      }
    }
    goto LABEL_25;
  }
  if ( !a1 )
  {
    goto LABEL_25;
  }
  v12 = a5;
  if ( (a5 & 0x8000u) != 0 )
  {
    goto LABEL_25;
  }
  v13 = *(_QWORD *)(a1 + 24);
  if ( (__int16)a5 >= (unsigned int)*(unsigned __int16 *)(v13 + 6) )
  {
    goto LABEL_25;
  }
  v14 = *(_QWORD *)(v13 + 16) + 28LL * (__int16)a5;
  v30 = v14;
  v15 = RtlpMuiRegLangInfoMatchesSpec(a1, v14, v7, a3);
  if ( v15 && v14 && v11 )
  {
    *v11 = v12;
  }
  v16 = 0LL;
LABEL_16:
  v17 = a6;
  if ( a6 )
  {
    if ( v15 )
    {
      if ( v30 )
      {
        *a6 = v30;
      }
      else if ( v16 )
      {
        *a6 = v16;
      }
      else
      {
        *a6 = 0LL;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndex(a1, v7, v8, &v33) >= 0 && v33 >= 0 )
        {
          v20 = *(_QWORD *)(a1 + 24);
          if ( v33 < (int)*(unsigned __int16 *)(v20 + 6) )
          {
            *v17 = *(_QWORD *)(v20 + 16) + 28LL * v33;
          }
        }
      }
    }
    else
    {
      *a6 = 0LL;
    }
  }
  return v15;
}
