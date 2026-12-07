/*
 * XREFs of ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQueryKnownGameList::GetTOCIndexByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  char *v6; // rbp
  unsigned int i; // ebx
  __int64 (__fastcall *v8)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  *(_OWORD *)v13 = 0LL;
  if ( !a3 )
  {
    v12 = 1068LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a2 )
  {
    v12 = 1069LL;
    goto LABEL_15;
  }
  for ( i = 0; i < *((_DWORD *)this + 200); ++i )
  {
    v8 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
    if ( v8 == CQueryKnownGameList::GetTOCByIndex )
    {
      TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, i, (struct KnownGameList::CookedKGLTableOfContents *)v13);
    }
    else
    {
      TOCByIndex = v8(this, i, (struct KnownGameList::CookedKGLTableOfContents *)v13);
    }
    v10 = TOCByIndex;
    if ( TOCByIndex < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1075LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)TOCByIndex);
      return v10;
    }
    if ( !LOWORD(v13[0]) || (int)_o__wcsnicmp((__int64)v13, (__int64)a2, 4LL) > 0 )
    {
      break;
    }
    v6 = &v14;
  }
  if ( !v6 )
  {
    return 2147942402LL;
  }
  *a3 = i - 1;
  return 0LL;
}
