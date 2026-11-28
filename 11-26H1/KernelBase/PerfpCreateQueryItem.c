/*
 * XREFs of PerfpCreateQueryItem @ 0x180094648
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x1800929D8 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     PerfpFindCounter @ 0x180091C80 (PerfpFindCounter.c)
 *     StringCbLengthW @ 0x1800941C0 (StringCbLengthW.c)
 *     PerfpDuplicateString @ 0x180095090 (PerfpDuplicateString.c)
 *     PerfpIsWildcardInstance @ 0x180095104 (PerfpIsWildcardInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpCreateQueryItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  const wchar_t *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 *v12; // rax
  int v13; // edx
  int v14; // r14d
  __int64 Counter; // rax
  int v16; // edx
  int IsWildcardInstance; // esi
  int v18; // eax
  int v20; // eax

  if ( a5 < 0x28 || (a4 & 7) != 0 || a5 < *(_DWORD *)(a4 + 20) || *(_DWORD *)(a4 + 20) < 0x28u )
    return 13LL;
  if ( *(_DWORD *)(a4 + 20) != 40 )
  {
    v9 = (const wchar_t *)(a4 + 40);
    if ( StringCbLengthW((STRSAFE_PCNZWCH)(a4 + 40), a5 - 40LL, 0LL) >= 0 )
      goto LABEL_7;
    return 13LL;
  }
  v9 = 0LL;
LABEL_7:
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32))(56LL, *(_QWORD *)(a1 + 48));
  v11 = v10;
  if ( v10 )
  {
    *(_OWORD *)v10 = 0LL;
    *(_OWORD *)(v10 + 16) = 0LL;
    *(_OWORD *)(v10 + 32) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
    v12 = *(__int64 **)(a3 + 48);
    if ( *v12 != a3 + 40 )
      __fastfail(3u);
    *(_QWORD *)v11 = a3 + 40;
    *(_QWORD *)(v11 + 8) = v12;
    *v12 = v11;
    *(_QWORD *)(a3 + 48) = v11;
    *(_QWORD *)(v11 + 16) = a2;
    v13 = *(_DWORD *)(a4 + 24);
    if ( v13 == -1 )
    {
      v14 = 1;
      *(_QWORD *)(v11 + 32) = 0LL;
    }
    else
    {
      v14 = 0;
      Counter = PerfpFindCounter(a2, v13);
      *(_QWORD *)(v11 + 32) = Counter;
      if ( !Counter )
      {
        *(_DWORD *)(v11 + 44) = 4202;
        return 0LL;
      }
    }
    v16 = *(_DWORD *)(a2 + 228);
    if ( ((v16 & 2) != 0) == (v9 != 0LL) )
    {
      if ( v16 )
      {
        if ( v9 && (_wcsicmp(v9, L"_Total") || *(_DWORD *)(a2 + 228) != 6) )
        {
          IsWildcardInstance = (unsigned __int8)PerfpIsWildcardInstance(v9);
        }
        else
        {
          v9 = L"*";
          IsWildcardInstance = 1;
        }
      }
      else
      {
        IsWildcardInstance = 0;
        if ( !v9 )
        {
LABEL_14:
          if ( v14 )
            v18 = IsWildcardInstance != 0 ? 6 : 2;
          else
            v18 = IsWildcardInstance != 0 ? 4 : 1;
          *(_DWORD *)(v11 + 40) = v18;
          *(_DWORD *)(v11 + 44) = 0;
          *(_DWORD *)(v11 + 48) = *(_DWORD *)(a4 + 32);
          *(_DWORD *)(v11 + 52) = *(_DWORD *)(a4 + 28);
          return 0LL;
        }
      }
      v20 = PerfpDuplicateString(v11 + 24, v9, a1);
      *(_DWORD *)(v11 + 44) = v20;
      if ( !v20 )
        goto LABEL_14;
    }
    else
    {
      *(_DWORD *)(v11 + 44) = 87;
    }
    return 0LL;
  }
  return 14LL;
}
