/*
 * XREFs of ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804421F4
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180442340 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18044246C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800DCDB8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x180442CF8 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x180443654 (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_Append(CAutoComplete *this, const struct CACString *a2, int a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // cx
  unsigned __int16 *v13; // r11
  unsigned __int16 v14; // cx
  __int64 v15; // r11
  unsigned __int64 v16; // r11
  int v17; // eax
  int v18; // r11d
  unsigned __int64 v19[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v20[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  if ( v4 )
  {
    v6 = *((unsigned int *)this + 290);
    v19[0] = 0LL;
    if ( (int)StringCchLengthW(v4, v6, v19) >= 0 )
    {
      v8 = v19[0];
      v9 = *(_QWORD *)(v7 + 16);
      v10 = v19[0] + *(int *)(v7 + 8);
      v19[0] = 0LL;
      v11 = (char *)(v9 + 2 * v10);
      if ( a3 )
      {
        v12 = *(_WORD *)v11;
        v13 = (unsigned __int16 *)v11;
        while ( v12 )
        {
          if ( (unsigned int)CAutoComplete::_IsWhack(v12) )
          {
            do
            {
              if ( !(unsigned int)CAutoComplete::_IsWhack(v14) )
                break;
              v14 = *++v13;
            }
            while ( *v13 );
            break;
          }
          v13 = (unsigned __int16 *)(v15 + 2);
          v12 = *v13;
        }
        v16 = ((char *)v13 - v11) >> 1;
      }
      else
      {
        v17 = StringCchLengthW((const unsigned __int16 *)(v9 + 2 * v10), 0x824uLL, v19);
        v16 = v19[0];
        if ( v17 < 0 )
          v16 = 0LL;
      }
      if ( (int)StringCchCopyNW((char *)v20, 2084LL, v11, v16) >= 0 )
      {
        CAutoComplete::_UpdateText(this, v8, v18 + v8, *((const unsigned __int16 **)this + 144), v20);
        *((_DWORD *)this + 313) |= 8u;
      }
    }
  }
}
