/*
 * XREFs of ?FinishStockFontInitInternal@@YAXPEBGH@Z
 * Callers:
 *     FinishStockFontInit
 * Callees:
 *     ?bGetRegString@@YA_NPEAXPEBGPEAGK@Z
 *     ?bOpenKey@@YAHPEBGPEAPEAX@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     bDeleteFont
 *     bInitOneStockFontInternal
 */

void __fastcall FinishStockFontInitInternal(const unsigned __int16 *a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  char *v5; // rsi
  unsigned __int16 *v6; // rdi
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // r13d
  int *v11; // r14
  unsigned int v12; // r15d
  HANDLE *v13; // r12
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rbp
  unsigned int v21; // edi
  HANDLE *v22; // rbx
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int128 v25; // [rsp+30h] [rbp-68h] BYREF
  __int64 v26; // [rsp+40h] [rbp-58h]
  PCWSTR SourceString[3]; // [rsp+48h] [rbp-50h]

  SourceString[0] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Hardware Profiles\\Current\\Software\\Fonts";
  SourceString[1] = a1;
  SourceString[2] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize";
  v25 = 0LL;
  v3 = 0;
  v26 = 0LL;
  v4 = 0LL;
  do
  {
    if ( !bOpenKey(SourceString[v4], (PHANDLE)&v25 + (int)v3) )
    {
      *(_QWORD *)((char *)&v25 + v4 * 8) = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 3 );
  v5 = (char *)AllocFreeTmpBuffer(260LL);
  v6 = (unsigned __int16 *)AllocFreeTmpBuffer(260LL);
  v8 = Gre::Base::Globals(v7);
  if ( a2 )
  {
    v9 = *((_QWORD *)v8 + 377);
  }
  else
  {
    v9 = *((_QWORD *)v8 + 376);
  }
  v24 = v9;
  v10 = 0;
  v11 = (int *)&unk_14036D8EC;
  do
  {
    v12 = 0;
    v13 = (HANDLE *)&v25;
    while ( v12 < 3 )
    {
      if ( *v13 && v5 && v6 && bGetRegString(*v13, *(const unsigned __int16 **)(v11 - 3), (unsigned __int16 *)v5) )
      {
        v14 = 260LL;
        v15 = v6;
        do
        {
          if ( v14 == -2147483386 )
          {
            break;
          }
          v16 = *(unsigned __int16 *)((char *)v15 + (char *)L"\\SystemRoot\\Fonts\\" - (char *)v6);
          if ( !v16 )
          {
            break;
          }
          *v15++ = v16;
          --v14;
        }
        while ( v14 );
        v17 = v15 - 1;
        if ( v14 )
        {
          v17 = v15;
        }
        *v17 = 0;
        if ( v14 )
        {
          if ( (int)StringCchCatW(v6, v14, v5) >= 0 )
          {
            LOBYTE(v18) = 10;
            v19 = *(_QWORD *)(v9 + 8LL * *v11);
            v20 = v19 & -(__int64)((unsigned int)HmgValidHandle(v19, v18) != 0);
            if ( (unsigned int)bInitOneStockFontInternal(v6, (unsigned int)*(v11 - 1), *v11, a2) )
            {
              if ( v20 )
              {
                bDeleteFont(v20, 1LL);
              }
              break;
            }
          }
        }
      }
      v9 = v24;
      ++v12;
      ++v13;
    }
    v9 = v24;
    ++v10;
    v11 += 4;
  }
  while ( v10 < 3 );
  if ( v5 )
  {
    FreeTmpBuffer((__int64)v5);
  }
  if ( v6 )
  {
    FreeTmpBuffer((__int64)v6);
  }
  v21 = 0;
  v22 = (HANDLE *)&v25;
  do
  {
    if ( *v22 )
    {
      ZwClose(*v22);
    }
    ++v21;
    ++v22;
  }
  while ( v21 < 3 );
}
