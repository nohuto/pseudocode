/*
 * XREFs of UrlFixupW @ 0x18012F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800BDD20 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     __report_rangecheckfailure @ 0x180126AFC (__report_rangecheckfailure.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E8A4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  void *v5; // r15
  char *SchemeW; // rdi
  HRESULT v7; // r8d
  unsigned int v8; // r14d
  unsigned __int64 v9; // rdx
  WCHAR *v10; // r8
  __int64 v11; // r9
  WCHAR v12; // cx
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r10
  __int64 v15; // rax
  unsigned int v16; // ebx
  PVOID Heap; // rax
  HRESULT v18; // r12d
  char *v19; // r10
  unsigned int v20; // ebx
  wchar_t **v21; // rsi
  WCHAR v22; // r12
  int v23; // ecx
  char *v24; // r10
  unsigned int v25; // r9d
  unsigned int v26; // r8d
  unsigned int v27; // r11d
  int v28; // r13d
  unsigned int v29; // ecx
  int v30; // r14d
  __int64 v31; // rax
  unsigned int v32; // ebx
  WCHAR v33; // r9
  unsigned int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh]
  unsigned int v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  HRESULT v39; // [rsp+54h] [rbp-ACh]
  char *v40; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v41; // [rsp+60h] [rbp-A0h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v43; // [rsp+B0h] [rbp-50h] BYREF

  v38 = cchMax;
  v41 = pszTranslatedUrl;
  v39 = 0;
  v35 = 0;
  v5 = 0LL;
  SchemeW = (char *)FindSchemeW(pcszUrl, &v35, 1);
  if ( SchemeW )
  {
    v8 = v35;
    if ( v35 <= 0x1F )
    {
      v9 = 0LL;
      if ( v35 )
      {
        v10 = psz1;
        v9 = v35;
        v11 = v35;
        do
        {
          v12 = *(_WORD *)SchemeW + 32;
          if ( (unsigned __int16)(*(_WORD *)SchemeW - 65) > 0x19u )
            v12 = *(_WORD *)SchemeW;
          SchemeW += 2;
          *v10++ = v12;
          --v11;
        }
        while ( v11 );
      }
      v13 = v9;
      if ( v13 >= 32 )
        _report_rangecheckfailure();
      psz1[v13] = 0;
      if ( pcszUrl == pszTranslatedUrl )
      {
        v14 = &v43;
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)&SchemeW[2 * v15] );
        v16 = v15 + 1;
        if ( (unsigned int)v15 >= 0x800 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v16);
          v5 = Heap;
          if ( !Heap )
            return -2147024882;
          v8 = v35;
          v14 = (unsigned __int16 *)Heap;
        }
        StringCchCopyW((char *)v14, v16, SchemeW);
        SchemeW = v19;
      }
      v20 = 0;
      v21 = &off_1801AC9E0;
      while ( v20 < 0x18 )
      {
        if ( !StrCmpW(psz1, (&off_1801AC9E0)[3 * v20]) )
          goto LABEL_53;
        ++v20;
      }
      if ( !RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
      {
LABEL_53:
        ColonSlashSlashW((char *)psz1, (const unsigned __int16 *)SchemeW, (char *)pszTranslatedUrl, v38);
        v18 = 0;
        goto LABEL_54;
      }
      v22 = psz1[0];
      v23 = 0;
      v36 = 0;
      v24 = 0LL;
      v40 = 0LL;
      v25 = 0;
      v37 = 0;
      do
      {
        if ( ((_BYTE)v21[2] & 0x10) == 0 )
        {
          v24 = (char *)*v21;
          v26 = 0;
          v27 = *((_DWORD *)v21 + 3);
          v28 = 0;
          if ( v22 == **v21 )
          {
            v26 = 150;
          }
          else if ( v22 == *((_WORD *)v24 + 1) )
          {
            v26 = 80;
            v28 = 1;
          }
          v29 = 1;
          if ( v27 > 1 )
          {
            v30 = 0;
            do
            {
              v31 = v29;
              v32 = v26;
              v33 = psz1[v29];
              if ( !v33 )
                break;
              ++v29;
              if ( v33 == *(_WORD *)&v24[2 * v31] )
              {
                v26 += 100;
              }
              else if ( v33 == *(_WORD *)&v24[2 * v29 - 4] )
              {
                v26 += 80;
                if ( v30 )
                  v26 = v32 + 100;
                else
                  v30 = 1;
              }
              else if ( v33 == *(_WORD *)&v24[2 * v29] )
              {
                v26 += 80;
                if ( v28 )
                  v26 += 20;
                else
                  v28 = 1;
              }
            }
            while ( v29 < v30 + v27 );
            v8 = v35;
            v25 = v37;
            v22 = psz1[0];
          }
          v23 = v36;
          if ( v8 > v27 )
            v27 = v8;
          if ( (int)(v26 / v27) <= v36 )
          {
            v24 = v40;
          }
          else
          {
            v36 = v26 / v27;
            v23 = v26 / v27;
            v40 = v24;
            if ( (int)(v26 / v27) >= 100 )
              break;
          }
        }
        ++v25;
        v21 += 3;
        v37 = v25;
      }
      while ( v25 < 0x18 );
      v18 = v39;
      if ( v23 < 60 )
        v18 = 1;
      else
        ColonSlashSlashW(v24, (const unsigned __int16 *)SchemeW, (char *)v41, v38);
LABEL_54:
      if ( v5 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      return v18;
    }
  }
  return v7;
}
