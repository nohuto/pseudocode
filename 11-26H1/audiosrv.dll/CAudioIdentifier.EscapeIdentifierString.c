/*
 * XREFs of ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     ?ToStreamSwitchString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

unsigned __int64 __fastcall CAudioIdentifier::EscapeIdentifierString(const void **a1)
{
  const wchar_t *v1; // rbx
  int v3; // esi
  unsigned __int64 v4; // rdi
  wchar_t *i; // rax
  __int64 v6; // rax
  const wchar_t *v7; // rbx
  int v8; // esi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rdi
  wchar_t *j; // rax
  __int64 v12; // rax
  __int64 v13; // r12
  int v14; // r14d
  signed int v15; // edx
  _BYTE *v16; // r15
  const wchar_t *v17; // rbx
  unsigned __int64 v18; // rbp
  wchar_t *v19; // rax
  void *v20; // rcx
  wchar_t *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // r12
  int v24; // r14d
  signed int v25; // edx
  _BYTE *v26; // r15
  const wchar_t *v27; // rbx
  unsigned __int64 v28; // rsi
  wchar_t *v29; // rax
  wchar_t *v30; // rdi
  __int64 v31; // rax
  const void *v32; // rdx
  int v33; // esi
  size_t v34; // r8
  int v35; // ebp

  v1 = (const wchar_t *)*a1;
  v3 = 0;
  v4 = (unsigned __int64)*a1 + 2 * *((int *)*a1 - 4);
  if ( (unsigned __int64)*a1 < v4 )
  {
    do
    {
      for ( i = wcsstr(v1, L"%"); i; i = wcsstr(i + 1, L"%") )
      {
        v1 = i + 1;
        ++v3;
      }
      if ( v1 )
      {
        v6 = -1LL;
        do
        {
          ++v6;
        }
        while ( v1[v6] );
      }
      else
      {
        LODWORD(v6) = 0;
      }
      v1 += (int)v6 + 1;
    }
    while ( (unsigned __int64)v1 < v4 );
    if ( v3 > 0 )
    {
      v13 = *((int *)*a1 - 4);
      v14 = v13 + v3;
      v15 = v13 + v3;
      if ( (int)v13 + v3 <= (int)v13 )
      {
        v15 = *((_DWORD *)*a1 - 4);
      }
      if ( ((*((_DWORD *)*a1 - 3) - v15) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v15);
      }
      v16 = *a1;
      v17 = (const wchar_t *)*a1;
      v18 = (unsigned __int64)*a1 + 2 * v13;
      if ( (unsigned __int64)*a1 < v18 )
      {
        do
        {
          while ( 1 )
          {
            v19 = wcsstr(v17, L"%");
            v21 = v19;
            if ( !v19 )
            {
              break;
            }
            v17 = v19 + 2;
            v32 = v19 + 1;
            v33 = v13 - (((char *)v19 - v16) >> 1) - 1;
            v34 = 2LL * v33;
            if ( v34 )
            {
              if ( v19 == (wchar_t *)-4LL || v19 == (wchar_t *)-2LL )
              {
LABEL_48:
                *(_DWORD *)_o__errno(v20, v32, v34) = 22;
                invalid_parameter_noinfo();
                ATL::AtlThrowImpl(-2147024809);
              }
              memmove_0(v19 + 2, v32, v34);
            }
            *(_DWORD *)v21 = *(_DWORD *)L"%%";
            LODWORD(v13) = v13 + 1;
            v21[v33 + 2] = 0;
          }
          if ( v17 )
          {
            v22 = -1LL;
            do
            {
              ++v22;
            }
            while ( v17[v22] );
          }
          else
          {
            LODWORD(v22) = 0;
          }
          v17 += (int)v22 + 1;
        }
        while ( (unsigned __int64)v17 < v18 );
      }
      if ( v14 < 0 || v14 > *((_DWORD *)*a1 - 3) )
      {
        goto LABEL_57;
      }
      *((_DWORD *)*a1 - 4) = v14;
      *((_WORD *)*a1 + v14) = 0;
    }
  }
  v7 = (const wchar_t *)*a1;
  v8 = 0;
  result = *((int *)*a1 - 4);
  v10 = (unsigned __int64)*a1 + 2 * result;
  if ( (unsigned __int64)*a1 < v10 )
  {
    do
    {
      for ( j = wcsstr(v7, L"|"); j; j = wcsstr(j + 1, L"|") )
      {
        v7 = j + 1;
        ++v8;
      }
      if ( v7 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( v7[v12] );
      }
      else
      {
        LODWORD(v12) = 0;
      }
      result = (unsigned int)(v12 + 1);
      v7 += (int)result;
    }
    while ( (unsigned __int64)v7 < v10 );
    if ( v8 > 0 )
    {
      v23 = *((int *)*a1 - 4);
      v24 = v23 + v8;
      v25 = v23 + v8;
      if ( (int)v23 + v8 <= (int)v23 )
      {
        v25 = *((_DWORD *)*a1 - 4);
      }
      if ( ((*((_DWORD *)*a1 - 3) - v25) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v25);
      }
      v26 = *a1;
      v27 = (const wchar_t *)*a1;
      v28 = (unsigned __int64)*a1 + 2 * v23;
      if ( (unsigned __int64)*a1 < v28 )
      {
        do
        {
          while ( 1 )
          {
            v29 = wcsstr(v27, L"|");
            v30 = v29;
            if ( !v29 )
            {
              break;
            }
            v20 = v29 + 2;
            v32 = v29 + 1;
            v35 = v23 - (((char *)v29 - v26) >> 1) - 1;
            v34 = 2LL * v35;
            if ( v34 )
            {
              if ( v29 == (wchar_t *)-4LL || v29 == (wchar_t *)-2LL )
              {
                goto LABEL_48;
              }
              memmove_0(v20, v32, v34);
            }
            v27 = v30 + 2;
            *(_DWORD *)v30 = *(_DWORD *)L"%b";
            LODWORD(v23) = v23 + 1;
            v30[v35 + 2] = 0;
          }
          if ( v27 )
          {
            v31 = -1LL;
            do
            {
              ++v31;
            }
            while ( v27[v31] );
          }
          else
          {
            LODWORD(v31) = 0;
          }
          v27 += (int)v31 + 1;
        }
        while ( (unsigned __int64)v27 < v28 );
      }
      if ( v24 >= 0 && v24 <= *((_DWORD *)*a1 - 3) )
      {
        *((_DWORD *)*a1 - 4) = v24;
        result = (unsigned __int64)*a1;
        *((_WORD *)*a1 + v24) = 0;
        return result;
      }
LABEL_57:
      ATL::AtlThrowImpl(-2147024809);
    }
  }
  return result;
}
