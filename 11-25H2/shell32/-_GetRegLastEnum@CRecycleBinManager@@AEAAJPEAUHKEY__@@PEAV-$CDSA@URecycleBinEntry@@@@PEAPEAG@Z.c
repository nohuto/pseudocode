/*
 * XREFs of ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180074738
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800750B8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180021AEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_GetRegLastEnum(__int64 a1, HKEY a2, struct _DSA **a3, WCHAR **a4)
{
  int *v6; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ebx
  DWORD v12; // eax
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  int *v17; // rax
  int v18; // edx
  HDSA v19; // rax
  const WCHAR *i; // rsi
  PWSTR v21; // rax
  __int64 v22; // rax
  const WCHAR *v24; // r14
  unsigned int v25; // eax
  struct _DSA *v26; // rcx
  LSTATUS v27; // eax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 120);
  pszFirst[0] = 0LL;
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  v10 = 42 * v9 + 1;
  v11 = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1LL, v10, pszFirst);
  if ( v11 >= 0 )
  {
    v12 = 2 * v10;
    v13 = (WCHAR *)pszFirst[0];
    pcbData = v12;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 == -2147024662 )
    {
      pszFirst[0] = 0LL;
      v11 = CTCoAllocPolicy::Realloc(v16, v15, v13, pcbData, (void **)pszFirst);
      if ( v11 < 0 )
      {
LABEL_17:
        CoTaskMemFree(v13);
        return (unsigned int)v11;
      }
      v13 = (WCHAR *)pszFirst[0];
      v27 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v11 = v27;
      if ( v27 > 0 )
        v11 = (unsigned __int16)v27 | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      v17 = *(int **)(a1 + 120);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      v19 = DSA_Create(16, v18);
      *a3 = v19;
      if ( v19 )
      {
        v11 = 0;
        for ( i = v13; *i; i += v22 + 1 )
        {
          v21 = StrStrW(i, L",");
          if ( v21 )
          {
            v24 = v21 + 1;
            if ( v21[1] )
            {
              v25 = StrToIntW(i);
              v26 = *a3;
              pszFirst[0] = (PCWSTR)v25;
              pszFirst[1] = v24;
              DSA_InsertItem(v26, 0x7FFFFFFF, pszFirst);
            }
          }
          v22 = -1LL;
          do
            ++v22;
          while ( i[v22] );
        }
        *a4 = v13;
        v13 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)v11;
}
