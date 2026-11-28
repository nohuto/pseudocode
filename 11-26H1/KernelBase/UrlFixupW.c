/*
 * XREFs of UrlFixupW @ 0x180138F20
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800C1760 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  HRESULT v3; // ebx
  const unsigned __int16 *SchemeW; // rax
  DWORD *pdwType; // r10
  unsigned __int16 *v9; // rdi
  unsigned int v10; // r15d
  unsigned int v11; // edx
  WCHAR v12; // cx
  __int64 v13; // rax
  PVOID v14; // r14
  unsigned __int16 *v15; // rbp
  __int64 v16; // rsi
  PVOID Heap; // rax
  unsigned int i; // edi
  int v20; // eax
  int v21; // esi
  wchar_t *v22; // r11
  unsigned int j; // r10d
  int v24; // r12d
  unsigned int v25; // edi
  int v26; // r13d
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  WCHAR v29; // dx
  int v30; // eax
  unsigned int v31; // [rsp+40h] [rbp-10B8h] BYREF
  int v32; // [rsp+44h] [rbp-10B4h]
  unsigned __int16 *v33; // [rsp+48h] [rbp-10B0h]
  wchar_t *v34; // [rsp+50h] [rbp-10A8h]
  PVOID P; // [rsp+58h] [rbp-10A0h]
  unsigned __int16 *v36; // [rsp+60h] [rbp-1098h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-1088h] BYREF
  unsigned __int16 v38[2048]; // [rsp+B0h] [rbp-1048h] BYREF

  v3 = 1;
  v32 = cchMax;
  v36 = pszTranslatedUrl;
  v31 = 0;
  SchemeW = FindSchemeW(pcszUrl, &v31, 1);
  pdwType = 0LL;
  v9 = (unsigned __int16 *)SchemeW;
  if ( SchemeW )
  {
    v10 = v31;
    if ( v31 <= 0x1F )
    {
      v11 = 0;
      if ( v31 )
      {
        do
        {
          v12 = *v9 + 32;
          v13 = v11;
          if ( (unsigned __int16)(*v9 - 65) > 0x19u )
            v12 = *v9;
          ++v11;
          ++v9;
          psz1[v13] = v12;
        }
        while ( v11 < v10 );
      }
      if ( 2 * (unsigned __int64)v11 >= 0x40 )
        _report_rangecheckfailure();
      P = 0LL;
      v14 = 0LL;
      psz1[v11] = 0;
      if ( pcszUrl == pszTranslatedUrl )
      {
        v15 = v38;
        v16 = -1LL;
        v33 = v38;
        do
          ++v16;
        while ( v9[v16] );
        if ( (unsigned int)v16 >= 0x800 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)(v16 + 1));
          P = Heap;
          v14 = Heap;
          if ( !Heap )
            return -2147024882;
          v15 = (unsigned __int16 *)Heap;
          v33 = (unsigned __int16 *)Heap;
        }
        StringCchCopyW(v15, (unsigned int)(v16 + 1), v9);
      }
      else
      {
        v15 = v9;
        v33 = v9;
      }
      for ( i = (unsigned int)pdwType; i < 0x18; ++i )
      {
        v20 = StrCmpW(psz1, (&off_1801A9650)[3 * i]);
        pdwType = 0LL;
        if ( !v20 )
          goto LABEL_51;
      }
      if ( RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, pdwType, pdwType, pdwType) )
      {
        v21 = 0;
        v34 = 0LL;
        v22 = 0LL;
        for ( j = 0; j < 0x18; ++j )
        {
          if ( ((__int64)(&off_1801A9650)[3 * j + 1] & 0x10) == 0 )
          {
            v22 = (&off_1801A9650)[3 * j];
            v24 = 0;
            v25 = *((_DWORD *)&off_1801A9650 + 6 * j + 3);
            v26 = 0;
            if ( psz1[0] == *v22 )
            {
              v27 = 150;
            }
            else
            {
              v27 = 0;
              if ( psz1[0] == v22[1] )
              {
                v27 = 80;
                v26 = 1;
              }
            }
            v28 = 1;
            if ( v25 > 1 )
            {
              while ( 1 )
              {
                v29 = psz1[v28];
                if ( !v29 )
                {
LABEL_41:
                  v10 = v31;
                  goto LABEL_42;
                }
                if ( v29 == v22[v28] )
                  goto LABEL_38;
                if ( v29 == v22[v28 - 1] )
                {
                  v30 = v24;
                  if ( !v24 )
                    v24 = 1;
                  v27 += v30 != 0 ? 100 : 80;
                  goto LABEL_40;
                }
                if ( v29 == v22[v28 + 1] )
                  break;
LABEL_40:
                if ( ++v28 >= v24 + v25 )
                  goto LABEL_41;
              }
              if ( !v26 )
              {
                v27 += 80;
                v26 = 1;
                goto LABEL_40;
              }
LABEL_38:
              v27 += 100;
              goto LABEL_40;
            }
LABEL_42:
            if ( v10 > v25 )
              v25 = v10;
            if ( (int)(v27 / v25) <= v21 )
            {
              v22 = v34;
            }
            else
            {
              v34 = (&off_1801A9650)[3 * j];
              v21 = v27 / v25;
              if ( (int)(v27 / v25) >= 100 )
                break;
            }
          }
        }
        v14 = P;
        if ( v21 >= 60 )
        {
          v3 = 0;
          ColonSlashSlashW(v22, v33, v36, v32);
        }
      }
      else
      {
LABEL_51:
        ColonSlashSlashW(psz1, v15, pszTranslatedUrl, cchMax);
        v3 = 0;
      }
      if ( v14 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
  }
  return v3;
}
