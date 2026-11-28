/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180448530
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180448678 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z @ 0x180448820 (-_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, const unsigned __int16 *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  __int128 pitem; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v16[2]; // [rsp+40h] [rbp-20h] BYREF

  pitem = 0LL;
  *(_OWORD *)v16 = 0LL;
  DWORD2(pitem) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = DWORD2(pitem);
  LODWORD(v16[1]) = v8;
  if ( a4 )
  {
    if ( SDWORD2(pitem) > 2 && (v9 = DWORD2(pitem) - 2, a2[v9] == 47) && (v9 = DWORD2(pitem) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(DWORD2(pitem) - 2);
      DWORD2(pitem) -= 2;
      LODWORD(v16[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, a2, (int)v10, 1LL, (STRSAFE_LPWSTR *)&pitem) < 0
    || (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, SLODWORD(v16[1]), 1LL, v16) < 0 )
  {
    CACLHistory::_FreeAlternateDataItem(&pitem, 0LL);
  }
  else
  {
    v13 = v16[0];
    v14 = LODWORD(v16[1]) + 1;
    if ( a4 )
    {
      StringCchCopyW((char *)v16[0], v14, (char *)L"//");
      v14 = LODWORD(v16[1]) - 1;
      v13 = v16[0] + 2;
    }
    StringCchCopyW((char *)v13, v14, (char *)a3);
    DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
  }
}
