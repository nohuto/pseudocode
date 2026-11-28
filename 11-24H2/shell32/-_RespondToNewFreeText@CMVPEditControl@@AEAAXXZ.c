/*
 * XREFs of ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x18041784C
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180415B2C (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x180415A58 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18041757C (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180417C14 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_RespondToNewFreeText(CMVPEditControl *this)
{
  LONG v2; // ebx
  int v3; // ebp
  LONG v4; // eax
  __int64 v5; // r14
  __int64 v6; // rcx
  unsigned __int64 v7; // r13
  WCHAR *i; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r15
  unsigned __int16 *v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // [rsp+60h] [rbp+8h]
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v18 >= 0 )
  {
    do
    {
      v4 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3);
      v5 = v4;
      if ( v4 > v2 )
      {
        v6 = *((_QWORD *)this + 77);
        v7 = v6 + 2LL * v4;
        for ( i = (WCHAR *)(v6 + 2LL * v2); ; ++i )
        {
          if ( (unsigned __int64)i >= v7 )
          {
            CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v2, v5, &pszStart);
            goto LABEL_15;
          }
          if ( !IsCharSpaceW(*i) && !StrChrIW(*((PCWSTR *)this + 55), *i) )
            break;
        }
        if ( (unsigned int)CMVPEditControl::_NeedsDelimiter(this, v2, v5) )
        {
          v10 = *((unsigned int *)this + 108);
          pv = 0LL;
          if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1, v10, &pv) >= 0 )
          {
            v11 = *((_QWORD *)this + 77);
            v12 = v11 + 2LL * v2;
            v13 = v11 + 2 * v5;
            if ( v13 > v12 )
            {
              do
              {
                v14 = v13 - 2;
                if ( !IsCharSpaceW(*(_WORD *)(v13 - 2)) )
                  break;
                v13 -= 2LL;
              }
              while ( v14 > v12 );
            }
            v15 = (unsigned __int16 *)pv;
            v16 = (__int64)(v13 - *((_QWORD *)this + 77)) >> 1;
            StringCchPrintfW(
              (unsigned __int16 *)pv,
              *((unsigned int *)this + 108),
              *((const unsigned __int16 **)this + 53),
              **((unsigned __int16 **)this + 55));
            CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v16, v5, v15);
            CoTaskMemFree(v15);
          }
        }
      }
LABEL_15:
      v17 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3++);
      v2 = v17 + 1;
    }
    while ( v3 <= v18 );
  }
}
