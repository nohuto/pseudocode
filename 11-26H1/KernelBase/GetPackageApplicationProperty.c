/*
 * XREFs of GetPackageApplicationProperty @ 0x180119D20
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x180115B90 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180116C7C (-GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

int __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // ecx
  const wchar_t *v16; // rdx
  int v17; // edi
  unsigned int v18; // esi
  unsigned int v19; // r8d
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  char *v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  int result; // eax
  const unsigned __int16 *v33; // rax
  unsigned int v34; // esi
  const unsigned __int16 *ContentUriRules; // rax
  unsigned int v36; // eax
  unsigned int *v37; // r9
  unsigned int v38; // edx
  unsigned int v39; // eax
  int v40; // edi
  int v41; // edi
  void *v42[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v43; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87;
  v43 = 0;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v16 = (const wchar_t *)((char *)this + 24);
      goto LABEL_22;
    }
    v7 = a2 - 1;
    if ( !v7 )
    {
      v17 = *((unsigned __int16 *)this + 4);
      v16 = (const wchar_t *)((char *)this + 36);
      goto LABEL_35;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v25 = *((unsigned __int16 *)this + 5);
      v16 = (const wchar_t *)((char *)this + v25 + 36);
      v17 = *((unsigned __int16 *)this + 4) - (_DWORD)v25;
      goto LABEL_35;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v24 = *((unsigned __int16 *)this + 6);
      if ( (_WORD)v24 )
        v16 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      else
        v16 = 0LL;
      v17 = v24;
      v18 = v24;
      goto LABEL_81;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
            {
              v14 = *((_DWORD *)this + 5);
              if ( !v14 )
              {
                v16 = &word_1802A5FA4;
                v17 = 2;
                goto LABEL_35;
              }
              v15 = v14 - 1;
              if ( !v15 )
              {
                v16 = L"light";
                v17 = 12;
                goto LABEL_35;
              }
              if ( v15 == 1 )
              {
                v16 = L"dark";
                v17 = 10;
LABEL_35:
                v18 = v17;
                goto LABEL_81;
              }
              return 15701;
            }
            return 87;
          }
          v16 = (const wchar_t *)((char *)this + 20);
LABEL_22:
          v18 = 4;
          v17 = 4;
LABEL_81:
          if ( *(_DWORD *)a3 < v18 )
          {
            *(_DWORD *)a3 = v17;
            return 122;
          }
          if ( v18 )
            memcpy_0(a4, v16, v18);
          *(_DWORD *)a3 = v17;
          return 0;
        }
        v19 = *((unsigned __int16 *)this + 9);
        if ( (_WORD)v19 )
        {
          v20 = *((unsigned __int16 *)this + 8);
LABEL_78:
          v23 = (char *)(*((unsigned __int16 *)this + 7) + v20);
          v22 = (unsigned __int64)this + *((unsigned __int16 *)this + 6);
          goto LABEL_79;
        }
      }
      else
      {
        v19 = *((unsigned __int16 *)this + 8);
        if ( (_WORD)v19 )
        {
          v21 = *((unsigned __int16 *)this + 6);
          v22 = *((unsigned __int16 *)this + 7);
          v23 = (char *)this + v21;
LABEL_79:
          v16 = (const wchar_t *)&v23[v22 + 36 + *((unsigned __int16 *)this + 4)];
          goto LABEL_80;
        }
      }
    }
    else
    {
      v19 = *((unsigned __int16 *)this + 7);
      if ( (_WORD)v19 )
      {
        v16 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
LABEL_80:
        v18 = v19;
        v17 = v19;
        goto LABEL_81;
      }
    }
LABEL_76:
    v16 = 0LL;
    goto LABEL_80;
  }
  v26 = a2 - 10;
  if ( !v26 )
  {
    v19 = *((unsigned __int16 *)this + 14);
    if ( (_WORD)v19 )
    {
      v20 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_78;
    }
    goto LABEL_76;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122;
    }
    v40 = *((unsigned __int16 *)this + 15);
    LODWORD(v42[0]) = 0;
    v43 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v42,
               &v43,
               0LL,
               v42[0]);
    if ( result && result != 122 )
      return result;
    v41 = v43 + v40;
    *(_DWORD *)a3 = 4;
    *a4 = v41;
    return 0;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    v34 = *((_DWORD *)this + 8);
    if ( *((_WORD *)this + 15) )
    {
      if ( v34 < 6 )
        return 15701;
      v34 -= 2;
      if ( a4 && *(_DWORD *)a3 >= v34 )
      {
        ContentUriRules = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
        memcpy_0(a4, ContentUriRules, v34);
      }
    }
    v36 = *(_DWORD *)a3;
    v37 = 0LL;
    v43 = 0;
    if ( v36 > v34 )
    {
      v37 = (_DWORD *)((char *)a4 + v34);
      v43 = v36 - v34;
    }
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v43,
               0LL,
               v37,
               v42[0]);
    if ( result && result != 122 )
      return result;
    v38 = v43;
    if ( v43 >= 2 )
      v38 = v43 - 2;
    v39 = v34 + v38 + (v38 + v34 != 0 ? 2 : 0);
    if ( *(_DWORD *)a3 < v39 )
    {
      *(_DWORD *)a3 = v39;
      return 122;
    }
    if ( v38 + v34 )
    {
      *(_DWORD *)a3 = v39;
      *(_WORD *)((char *)a4 + v38 + v34) = 0;
    }
    else
    {
      *(_DWORD *)a3 = 0;
    }
    return 0;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    v43 = *((unsigned __int16 *)this + 15);
    goto LABEL_50;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    v33 = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
    v17 = *((_DWORD *)this + 8);
    v16 = v33;
    goto LABEL_35;
  }
  v31 = v30 - 1;
  if ( v31 )
  {
    if ( v31 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4, v42[0]);
    return 87;
  }
  LODWORD(v42[0]) = 0;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v42,
             &v43,
             0LL,
             v42[0]);
  if ( !result || result == 122 )
  {
LABEL_50:
    v16 = (const wchar_t *)&v43;
    goto LABEL_22;
  }
  return result;
}
