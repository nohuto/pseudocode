/*
 * XREFs of AslpEnvResolveVars
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     _wcsnicmp
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslpEnvResolveVars(
        wchar_t *String1,
        unsigned int a2,
        _WORD *a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  __int64 v8; // r13
  int v9; // r15d
  unsigned int v10; // esi
  unsigned __int64 v12; // r14
  const wchar_t *v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // r11
  unsigned __int64 i; // rdi
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // r11
  const char *v21; // r9
  __int64 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+28h] [rbp-40h]

  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  v12 = 0LL;
  v14 = String1;
  while ( v12 < 4 )
  {
    if ( v7 )
    {
      goto LABEL_38;
    }
    v15 = dword_180940700[6 * v12];
    if ( a2 > v15 )
    {
      if ( !wcsnicmp(v14, off_1809406F0[3 * v12], v15) )
      {
        v16 = 3 * v12;
        v10 = a2 + dword_180940704[6 * v12] - dword_180940700[6 * v12];
        if ( v10 > (unsigned int)v8 )
        {
          v19 = -1073741789;
          goto LABEL_39;
        }
        if ( v12 )
        {
          if ( !v9 )
          {
            goto LABEL_20;
          }
        }
        else
        {
          for ( i = 0LL; i < 16; i += 2LL )
          {
            if ( *(_WORD *)((char *)&unk_180940670 + i * 8) == a5 && *(_WORD *)((char *)&unk_180940672 + i * 8) == a6 )
            {
              v18 = RtlStringCchCopyW(a3, v8, (__int64)L"%systemroot%");
              v19 = v18;
              if ( v18 < 0 )
              {
                v22 = 951LL;
                goto LABEL_28;
              }
              v18 = RtlStringCchCatW(a3, v8, (__int64)(&off_180940678)[i]);
              v19 = v18;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 957LL;
                goto LABEL_29;
              }
              v18 = RtlStringCchCatW(a3, v8, (__int64)&String1[dword_180940700[0]]);
              v19 = v18;
              if ( v18 < 0 )
              {
                v21 = "RtlStringCchCatW failed [%x]";
                v22 = 963LL;
                goto LABEL_29;
              }
              v9 = 1;
            }
          }
          if ( v9 )
          {
            goto LABEL_22;
          }
          LODWORD(v25) = a6;
          LODWORD(v24) = a5;
          AslLogCallPrintf(
            1LL,
            (__int64)"AslpEnvResolveVars",
            974LL,
            (__int64)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
            v24,
            v25);
          v16 = 0LL;
LABEL_20:
          v18 = RtlStringCchCopyW(a3, v8, (__int64)(&off_1809406F8)[v16]);
          v19 = v18;
          if ( v18 < 0 )
          {
            v22 = 991LL;
LABEL_28:
            v21 = "RtlStringCchCopyW failed [%x]";
LABEL_29:
            LODWORD(v24) = v18;
            AslLogCallPrintf(1LL, (__int64)"AslpEnvResolveVars", v22, (__int64)v21, v24);
            return v19;
          }
          v18 = RtlStringCchCatW(a3, v8, (__int64)&String1[dword_180940700[2 * v20]]);
          v19 = v18;
          if ( v18 < 0 )
          {
            v21 = "RtlStringCchCatW failed [%x]";
            v22 = 997LL;
            goto LABEL_29;
          }
        }
LABEL_22:
        v7 = 1;
      }
      v14 = String1;
    }
    ++v12;
  }
  if ( !v7 )
  {
    v10 = a2;
    if ( a2 > (unsigned int)v8 )
    {
      v19 = -1073741789;
      *a7 = a2;
      return v19;
    }
    v18 = RtlStringCchCopyW(a3, v8, (__int64)v14);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1029LL;
      goto LABEL_28;
    }
  }
LABEL_38:
  v19 = 0;
LABEL_39:
  *a7 = v10;
  return v19;
}
