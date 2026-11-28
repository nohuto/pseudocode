/*
 * XREFs of ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18048DC9C
 * Callers:
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18048D50C (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1800B7340 (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803B28AC (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // r11
  char *v3; // rsi
  char *v4; // rdi
  const char *v5; // rsi
  const unsigned __int16 *v6; // rsi
  unsigned __int64 v8; // [rsp+30h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (char *)a1 + 5;
    v4 = (char *)a1 + *(unsigned __int16 *)a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    if ( v4 > (char *)a1 + 5 )
    {
      v8 = 0LL;
      if ( (int)StringCchLengthA((const char *)a1 + 5, v4 - v3, &v8) >= 0 )
      {
        v5 = &v3[v8 + 1];
        if ( *((char *)a1 + 4) < (char)v1 )
        {
          if ( (int)StringCchLengthA(v5, v4 - v5, &v8) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v5 += v8 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
        {
          if ( (int)StringCchLengthA(v5, v4 - v5, &v8) < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v5 += v8 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x10) == 0 )
          return a1;
        if ( (int)UnalignedStringCchLengthW((const unsigned __int16 *)v5, (unsigned __int64)(v4 - v5) >> 1, &v8) >= 0 )
        {
          v6 = (const unsigned __int16 *)&v5[2 * v8 + 2];
          if ( *((char *)a1 + 4) < (char)v1 )
          {
            if ( (int)UnalignedStringCchLengthW(v6, (unsigned __int64)(v4 - (char *)v6) >> 1, &v8) < 0 )
              return (const struct IDNETRESOURCE *)v1;
            v6 += v8 + 1;
          }
          if ( (*((_BYTE *)a1 + 4) & 0x40) == 0
            || (int)UnalignedStringCchLengthW(v6, (unsigned __int64)(v4 - (char *)v6) >> 1, &v8) >= 0 )
          {
            return a1;
          }
        }
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
