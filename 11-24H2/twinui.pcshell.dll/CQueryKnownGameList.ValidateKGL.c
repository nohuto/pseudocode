/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z
 * Callees:
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  __int64 v14; // rax
  int v15; // ebx
  unsigned int v16; // r12d
  __crt_locale_pointers *locale; // r13
  int v18; // ebx
  wint_t v19; // ax
  unsigned int v20; // [rsp+20h] [rbp-30h]
  __int128 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !*((_DWORD *)this + 10) )
  {
    v4 = 808LL;
LABEL_4:
    v5 = -2147024809;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5);
    return v5;
  }
  v7 = *((_DWORD *)this + 11);
  if ( v7 >= a2 )
  {
    v4 = 809LL;
    goto LABEL_4;
  }
  v8 = *((_DWORD *)this + 12);
  if ( v8 >= a2 )
  {
    v4 = 810LL;
    goto LABEL_4;
  }
  if ( *((_DWORD *)this + 9) == 5 )
  {
    if ( *((_DWORD *)this + 13) != 16 )
    {
      v4 = 814LL;
      goto LABEL_4;
    }
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 13) < 0x10u )
  {
    v4 = 819LL;
    goto LABEL_4;
  }
  if ( *((_DWORD *)this + 9) >= 2u )
  {
LABEL_13:
    if ( *((_DWORD *)this + 15) > 2u )
    {
      v4 = 825LL;
      goto LABEL_4;
    }
  }
  if ( *((_DWORD *)this + 9) >= 3u && (unsigned __int16)(*((_WORD *)this + 33) - 1) > 8u )
  {
    v4 = 831LL;
    goto LABEL_4;
  }
  if ( v7 + v8 < v8 )
  {
    v5 = -2147024362;
    v4 = 834LL;
    goto LABEL_5;
  }
  if ( v7 + v8 >= a2 )
  {
    v4 = 835LL;
    goto LABEL_4;
  }
  if ( v8 % *((_DWORD *)this + 13) )
  {
    v4 = 836LL;
    goto LABEL_4;
  }
  v9 = v8 / *((_DWORD *)this + 13);
  v10 = 0;
  v20 = v9;
  while ( v10 < v9 )
  {
    v11 = *(_QWORD *)this;
    v21 = 0LL;
    v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(v11 + 88);
    if ( v12 == CQueryKnownGameList::GetTOCByIndex )
    {
      TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, v10, (struct KnownGameList::CookedKGLTableOfContents *)&v21);
    }
    else
    {
      TOCByIndex = v12(this, v10, (struct KnownGameList::CookedKGLTableOfContents *)&v21);
    }
    v5 = TOCByIndex;
    if ( TOCByIndex < 0 )
    {
      v4 = 847LL;
      goto LABEL_5;
    }
    if ( DWORD2(v21) >= a2 )
    {
      v4 = 849LL;
      goto LABEL_4;
    }
    if ( HIDWORD(v21) >= a2 )
    {
      v4 = 850LL;
      goto LABEL_4;
    }
    if ( (unsigned int)(HIDWORD(v21) + DWORD2(v21)) < DWORD2(v21) )
    {
      v5 = -2147024362;
      v4 = 851LL;
      goto LABEL_5;
    }
    if ( HIDWORD(v21) + DWORD2(v21) > a2 )
    {
      v4 = 852LL;
      goto LABEL_4;
    }
    if ( v10 )
    {
      v14 = v21;
      if ( !(_WORD)v21 )
      {
        goto LABEL_43;
      }
      v15 = 0;
      v16 = 0;
      locale = _create_locale(0, "C");
      while ( v16 < 4 )
      {
        v18 = _towlower_l(*((_WORD *)&v22 + v16), locale);
        v19 = _towlower_l(*((_WORD *)&v21 + v16++), locale);
        v15 = v18 - v19;
        if ( v15 )
        {
          goto LABEL_41;
        }
      }
      if ( v16 != 4 )
      {
        v15 = 1;
      }
LABEL_41:
      _free_locale(locale);
      if ( v15 >= 0 )
      {
        v4 = 859LL;
        goto LABEL_4;
      }
    }
    v14 = v21;
LABEL_43:
    v22 = v14;
    ++v10;
    v9 = v20;
  }
  return 0LL;
}
