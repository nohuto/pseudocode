/*
 * XREFs of RtlpMuiRegConfigMatchesInstalled
 * Callers:
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegLangInfoMatchesSpec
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
  __int64 v7; // r15
  int v8; // r13d
  __int64 v9; // r14
  wchar_t *v11; // r12
  bool v12; // zf
  bool v13; // bl
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  unsigned __int16 v16; // r15
  __int64 v17; // rdx
  __int64 *v18; // rdi
  __int64 v19; // r8
  const WCHAR *v20; // rdx
  wchar_t *v21; // rax
  __int64 v22; // r8
  const wchar_t *v23; // rdx
  __int64 v24; // r8
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG Lcid; // [rsp+88h] [rbp+48h] BYREF
  __int16 v28; // [rsp+98h] [rbp+58h] BYREF

  v7 = 0LL;
  v8 = a2;
  v9 = a3;
  Lcid = 0;
  v28 = 0;
  v11 = 0LL;
  DestinationString = 0LL;
  if ( a2 == a4 )
  {
    v12 = a3 == (__int16)a5;
LABEL_3:
    v13 = v12;
    goto LABEL_22;
  }
  if ( !a2 || !a4 )
  {
    goto LABEL_44;
  }
  v14 = a7;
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
        v15 = *(_QWORD *)(a1 + 24);
        if ( a3 < (unsigned int)*(unsigned __int16 *)(v15 + 6) )
        {
          v7 = *(_QWORD *)(v15 + 16) + 28LL * a3;
          v13 = RtlpMuiRegLangInfoMatchesSpec(a1, v7, a4, a5);
          goto LABEL_22;
        }
      }
    }
    goto LABEL_44;
  }
  if ( a4 != 2 )
  {
    v13 = 1;
    if ( a2 == 1 )
    {
      if ( a4 == 3 )
      {
        v19 = *(_QWORD *)(a1 + 32);
        if ( v19 )
        {
          if ( (a5 & 0x8000u) == 0 && (__int16)a5 < (unsigned int)*(unsigned __int16 *)(v19 + 6) )
          {
            v20 = (const WCHAR *)(*(_QWORD *)(v19 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v19 + 16) + 2LL * (__int16)a5));
            if ( v20 )
            {
              RtlInitUnicodeString(&DestinationString, v20);
              if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
              {
                v12 = (_WORD)v9 == (unsigned __int16)Lcid;
                goto LABEL_3;
              }
            }
          }
        }
      }
    }
    else if ( a2 == 3 && a4 == 1 )
    {
      v21 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
      v11 = v21;
      if ( v21 )
      {
        DestinationString.Buffer = v21;
        *(_DWORD *)&DestinationString.Length = 11141120;
        if ( RtlLCIDToCultureName((__int16)a5, &DestinationString) )
        {
          v22 = *(_QWORD *)(a1 + 32);
          if ( !v22
            || (v9 & 0x8000u) != 0LL
            || (unsigned int)v9 >= *(unsigned __int16 *)(v22 + 6)
            || (v23 = (const wchar_t *)(*(_QWORD *)(v22 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v22 + 16) + 2 * v9))) == 0LL
            || wcsicmp(DestinationString.Buffer, v23) )
          {
            v13 = 0;
          }
          goto LABEL_45;
        }
      }
    }
LABEL_44:
    v13 = 0;
    if ( !v11 )
    {
LABEL_46:
      v11 = 0LL;
      v7 = 0LL;
      goto LABEL_22;
    }
LABEL_45:
    ExFreePoolWithTag(v11, 0);
    goto LABEL_46;
  }
  if ( !a1 )
  {
    goto LABEL_44;
  }
  v16 = a5;
  if ( (a5 & 0x8000u) != 0 )
  {
    goto LABEL_44;
  }
  v17 = *(_QWORD *)(a1 + 24);
  if ( (__int16)a5 >= (unsigned int)*(unsigned __int16 *)(v17 + 6) )
  {
    goto LABEL_44;
  }
  v11 = (wchar_t *)(*(_QWORD *)(v17 + 16) + 28LL * (__int16)a5);
  v13 = RtlpMuiRegLangInfoMatchesSpec(a1, (__int64)v11, v8, a3);
  if ( v13 && v11 && v14 )
  {
    *v14 = v16;
  }
  v7 = 0LL;
LABEL_22:
  v18 = a6;
  if ( a6 )
  {
    if ( v13 )
    {
      if ( v11 )
      {
        *a6 = (__int64)v11;
      }
      else if ( v7 )
      {
        *a6 = v7;
      }
      else
      {
        *a6 = 0LL;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndex(a1, v8, v9, &v28) >= 0 && v28 >= 0 )
        {
          v24 = *(_QWORD *)(a1 + 24);
          if ( v28 < (int)*(unsigned __int16 *)(v24 + 6) )
          {
            *v18 = *(_QWORD *)(v24 + 16) + 28LL * v28;
          }
        }
      }
    }
    else
    {
      *a6 = 0LL;
    }
  }
  return v13;
}
