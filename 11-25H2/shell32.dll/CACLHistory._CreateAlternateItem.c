/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ
 *     __security_check_cookie
 *     memcpy_0
 */

void __fastcall CACLHistory::_CreateAlternateItem(CACLHistory *this, const unsigned __int16 *a2)
{
  int i; // edi
  __int64 v5; // rcx
  char **v6; // r9
  const WCHAR *v7; // r8
  const WCHAR *v8; // rbp
  PCWSTR psz1[2]; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v10[2]; // [rsp+30h] [rbp-38h]

  if ( *(_DWORD *)a2 == 3080239 )
  {
    v6 = (char **)((char *)this + 32);
    v7 = a2 + 2;
LABEL_14:
    _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v7, v6);
  }
  else if ( *((_QWORD *)this + 6) || (CACLHistory::_CreateAlternateData(this), *((_QWORD *)this + 6)) )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *((_QWORD *)this + 6);
      if ( i >= *(_DWORD *)v5 )
      {
        break;
      }
      *(_OWORD *)psz1 = 0LL;
      *(_OWORD *)v10 = 0LL;
      if ( v5 )
      {
        if ( i >= 0 )
        {
          memcpy_0(
            psz1,
            (const void *)(*(_QWORD *)(v5 + 8) + (unsigned int)(i * *(_DWORD *)(v5 + 20))),
            *(unsigned int *)(v5 + 20));
          if ( !StrCmpNIW(psz1[0], a2, (int)psz1[1]) )
          {
            v8 = &a2[SLODWORD(psz1[1])];
            if ( !StrCmpNIW(v10[0], v8, (int)v10[1]) )
            {
              v6 = (char **)((char *)this + 32);
              v7 = v8;
              goto LABEL_14;
            }
          }
        }
      }
    }
  }
}
