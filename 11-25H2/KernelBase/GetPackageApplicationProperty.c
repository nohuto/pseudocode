/*
 * XREFs of GetPackageApplicationProperty @ 0x180116220
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x180112500 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1801130AC (-GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014EFE8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

int __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  const wchar_t *v4; // r14
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  int v16; // ecx
  int v17; // edi
  unsigned int v18; // esi
  unsigned int v19; // r8d
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  int result; // eax
  const unsigned __int16 *v32; // rax
  unsigned int v33; // esi
  const unsigned __int16 *ContentUriRules; // rax
  unsigned int v35; // eax
  unsigned int *v36; // r9
  unsigned int v37; // edx
  unsigned int v38; // eax
  int v39; // edi
  int v40; // ecx
  void *v41[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+60h] [rbp+30h] BYREF

  v4 = 0LL;
  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87;
  v42 = 0;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v4 = (const wchar_t *)((char *)this + 24);
      goto LABEL_22;
    }
    v8 = a2 - 1;
    if ( !v8 )
    {
      v17 = *((unsigned __int16 *)this + 4);
      v4 = (const wchar_t *)((char *)this + 36);
      goto LABEL_35;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v24 = *((unsigned __int16 *)this + 5);
      v4 = (const wchar_t *)((char *)this + v24 + 36);
      v17 = *((unsigned __int16 *)this + 4) - (_DWORD)v24;
      goto LABEL_35;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v23 = *((unsigned __int16 *)this + 6);
      if ( (_WORD)v23 )
        v4 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      v17 = v23;
      v18 = v23;
      goto LABEL_79;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      if ( *((_WORD *)this + 7) )
        v4 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
      v17 = *((unsigned __int16 *)this + 7);
      v18 = v17;
      goto LABEL_79;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            v15 = *((_DWORD *)this + 5);
            if ( !v15 )
            {
              v4 = &word_1802A2938;
              v17 = 2;
              goto LABEL_35;
            }
            v16 = v15 - 1;
            if ( !v16 )
            {
              v4 = L"light";
              v17 = 12;
              goto LABEL_35;
            }
            if ( v16 == 1 )
            {
              v4 = L"dark";
              v17 = 10;
LABEL_35:
              v18 = v17;
              goto LABEL_79;
            }
            return 15701;
          }
          return 87;
        }
        v4 = (const wchar_t *)((char *)this + 20);
LABEL_22:
        v18 = 4;
        v17 = 4;
LABEL_79:
        if ( *(_DWORD *)a3 < v18 )
        {
          *(_DWORD *)a3 = v17;
          return 122;
        }
        if ( v18 )
          memcpy_0(a4, v4, v18);
        *(_DWORD *)a3 = v17;
        return 0;
      }
      v19 = *((unsigned __int16 *)this + 9);
      if ( (_WORD)v19 )
      {
        v20 = *((unsigned __int16 *)this + 8);
LABEL_76:
        v21 = *((unsigned __int16 *)this + 4);
        v22 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v20;
        goto LABEL_77;
      }
    }
    else
    {
      v19 = *((unsigned __int16 *)this + 8);
      if ( (_WORD)v19 )
      {
        v21 = *((unsigned __int16 *)this + 4);
        v22 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
LABEL_77:
        v4 = (const wchar_t *)&v22[v21 + 36];
        goto LABEL_78;
      }
    }
    goto LABEL_78;
  }
  v25 = a2 - 10;
  if ( !v25 )
  {
    v19 = *((unsigned __int16 *)this + 14);
    if ( (_WORD)v19 )
    {
      v20 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_76;
    }
LABEL_78:
    v17 = v19;
    v18 = v19;
    goto LABEL_79;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122;
    }
    v39 = *((unsigned __int16 *)this + 15);
    LODWORD(v41[0]) = 0;
    v42 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v41,
               &v42,
               0LL,
               v41[0]);
    if ( result && result != 122 )
      return result;
    v40 = v39 + v42;
    *(_DWORD *)a3 = 4;
    *a4 = v40;
    return 0;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    v33 = *((_DWORD *)this + 8);
    if ( *((_WORD *)this + 15) )
    {
      if ( v33 < 6 )
        return 15701;
      v33 -= 2;
      if ( a4 && *(_DWORD *)a3 >= v33 )
      {
        ContentUriRules = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
        memcpy_0(a4, ContentUriRules, v33);
      }
    }
    v35 = *(_DWORD *)a3;
    v36 = 0LL;
    v42 = 0;
    if ( v35 > v33 )
    {
      v36 = (_DWORD *)((char *)a4 + v33);
      v42 = v35 - v33;
    }
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
               0LL,
               v36,
               v41[0]);
    if ( result && result != 122 )
      return result;
    v37 = v42;
    if ( v42 >= 2 )
      v37 = v42 - 2;
    v38 = v33 + v37 + (v37 + v33 != 0 ? 2 : 0);
    if ( *(_DWORD *)a3 < v38 )
    {
      *(_DWORD *)a3 = v38;
      return 122;
    }
    if ( v37 + v33 )
    {
      *(_DWORD *)a3 = v38;
      *(_WORD *)((char *)a4 + v37 + v33) = 0;
    }
    else
    {
      *(_DWORD *)a3 = 0;
    }
    return 0;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    v4 = (const wchar_t *)&v42;
    v42 = *((unsigned __int16 *)this + 15);
    goto LABEL_22;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    v32 = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
    v17 = *((_DWORD *)this + 8);
    v4 = v32;
    goto LABEL_35;
  }
  v30 = v29 - 1;
  if ( v30 )
  {
    if ( v30 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4, v41[0]);
    return 87;
  }
  LODWORD(v41[0]) = 0;
  v4 = (const wchar_t *)&v42;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v41,
             &v42,
             0LL,
             v41[0]);
  if ( !result || result == 122 )
    goto LABEL_22;
  return result;
}
