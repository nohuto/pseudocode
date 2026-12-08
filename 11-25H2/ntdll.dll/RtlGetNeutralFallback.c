/*
 * XREFs of RtlGetNeutralFallback
 * Callers:
 *     RtlpAddNeutralsToMergedList
 * Callees:
 *     _wcsicmp
 *     GetNameFromLangListNode
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 *     wcslen
 */

__int64 __fastcall RtlGetNeutralFallback(__int64 a1, wchar_t *a2, _UNICODE_STRING *a3, _BYTE *a4)
{
  unsigned int NameFromLangListNode; // r13d
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // edi
  __int64 i; // rbp
  const wchar_t *v13; // rcx
  int j; // ecx
  _WORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  size_t v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  ULONG *v22; // r9
  int NameIndex; // eax
  int v24; // ecx
  __int64 v25; // rax
  const void *v26; // rdx
  _WORD *v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ebx
  unsigned __int64 v30; // rdi
  unsigned __int16 v31; // bx
  DWORD Lcid; // [rsp+20h] [rbp-48h] BYREF
  int v34; // [rsp+24h] [rbp-44h] BYREF
  __int16 v35; // [rsp+28h] [rbp-40h]
  UNICODE_STRING String; // [rsp+30h] [rbp-38h] BYREF

  v34 = 0;
  v35 = 0;
  Lcid = 0;
  NameFromLangListNode = 0;
  if ( a1 && a3 && a4 )
  {
    *a4 = 0;
    if ( a2 )
    {
      v9 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&String.Length = v9;
      if ( *a2 )
      {
        v10 = *(_QWORD *)(a1 + 32);
        if ( v10 )
        {
          v11 = 0;
          for ( i = 0LL; ; i += 2LL )
          {
            if ( v11 >= *(unsigned __int16 *)(v10 + 6) )
            {
              v9 = *(_QWORD *)&String.Length;
              goto LABEL_42;
            }
            v13 = (const wchar_t *)(*(_QWORD *)(v10 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v10 + 16) + i));
            if ( v13 == a2 || !wcsicmp(v13, a2) )
            {
              break;
            }
            ++v11;
          }
          v9 = *(_QWORD *)&String.Length;
          if ( v11 < 0 )
          {
            goto LABEL_42;
          }
        }
        else
        {
LABEL_42:
          LOWORD(v11) = -1;
        }
        if ( (v11 & 0x8000u) == 0 )
        {
          for ( j = 0; j < *(unsigned __int16 *)(v9 + 6); ++j )
          {
            v15 = (_WORD *)(*(_QWORD *)(v9 + 16) + 28LL * j);
            if ( v15[3] == (_WORD)v11 && (*v15 & 0x1020) == 0x20 )
            {
              v16 = 28LL * (__int16)j;
              v17 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
              if ( ((*(_WORD *)(v16 + v17 + 4) - 4096) & 0xFBFF) == 0 )
              {
                *a4 = 1;
              }
              LOWORD(v34) = *(_WORD *)(v16 + v17 + 8) >> 14;
              v35 = *(_WORD *)(v16 + v17 + 10);
              NameFromLangListNode = GetNameFromLangListNode(a1, (unsigned __int16 *)&v34, a3);
              if ( (NameFromLangListNode & 0x80000000) != 0 )
              {
                *(_QWORD *)&String.Length = 0LL;
                goto LABEL_22;
              }
              return NameFromLangListNode;
            }
          }
        }
      }
      *(_QWORD *)&String.Length = 0LL;
LABEL_22:
      String.Buffer = a2;
      v18 = 2 * wcslen(a2);
      if ( v18 >= 0xFFFE )
      {
        LOWORD(v18) = -4;
      }
      String.Length = v18;
      String.MaximumLength = v18 + 2;
    }
    else
    {
      *(_QWORD *)&String.Length = 0LL;
      String.Buffer = 0LL;
    }
    if ( RtlCultureNameToLCID(&String, &Lcid) && ((Lcid - 4096) & 0xFFFFFBFF) == 0 )
    {
      *a4 = 1;
      return NameFromLangListNode;
    }
    if ( *a4 )
    {
      return NameFromLangListNode;
    }
    if ( a2 )
    {
      if ( !a3->Buffer )
      {
        return (unsigned int)-1073741584;
      }
      if ( !pTblPtrs && !RtlpLoadNlsData(v20, v19, v21, v22) )
      {
        return (unsigned int)-1073741823;
      }
      NameIndex = RtlpNlsGetNameIndex((__int64)a2);
      if ( NameIndex >= 0 )
      {
        _mm_lfence();
        v24 = *(unsigned __int16 *)(pTblPtrs + 48)
            * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * NameIndex + 2);
        v25 = *(_QWORD *)(pTblPtrs + 32) + 2LL;
        v26 = (const void *)(v25 + 2LL * *(unsigned int *)(v24 + *(_QWORD *)(pTblPtrs + 8) + 184LL));
        if ( v26 )
        {
          v27 = (_WORD *)(v25 + 2LL * *(unsigned int *)(v24 + *(_QWORD *)(pTblPtrs + 8) + 184LL));
          v28 = 85LL;
          do
          {
            if ( !*v27 )
            {
              break;
            }
            ++v27;
            --v28;
          }
          while ( v28 );
          v29 = 85 - v28;
          if ( v28 )
          {
            if ( v29 >= 0x55 )
            {
              return (unsigned int)-1073741789;
            }
            v30 = 2LL * v29;
            if ( a3->MaximumLength <= v30 )
            {
              return (unsigned int)-1073741789;
            }
            else
            {
              v31 = 2 * v29;
              memmove(a3->Buffer, v26, v31);
              NameFromLangListNode = 0;
              a3->Buffer[v30 / 2] = 0;
              a3->Length = v31;
            }
            return NameFromLangListNode;
          }
          return (unsigned int)-1073741823;
        }
      }
      if ( RtlpIsCustomLocale(a2) )
      {
        return (unsigned int)RtlpGetCustomCultureData((__int64)a2, 1, 0, a3);
      }
    }
    return (unsigned int)-1073741585;
  }
  return 3221225485LL;
}
