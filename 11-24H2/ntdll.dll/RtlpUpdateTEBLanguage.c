/*
 * XREFs of RtlpUpdateTEBLanguage
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlpInitializeUserList
 * Callees:
 *     RtlAllocateHeap
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlpUpdateTEBLanguage(__int64 a1, _BYTE *a2, int a3)
{
  _QWORD *Heap; // rax
  _BYTE **UserPrefLanguages; // rbx
  int v9; // edi
  _BYTE *v10; // rcx

  if ( NtCurrentTeb()->UserPrefLanguages )
  {
    UserPrefLanguages = (_BYTE **)NtCurrentTeb()->UserPrefLanguages;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
    UserPrefLanguages = (_BYTE **)Heap;
    if ( !Heap )
    {
      return 3221225495LL;
    }
    *Heap = 0LL;
    Heap[1] = 0LL;
    NtCurrentTeb()->UserPrefLanguages = Heap;
  }
  v9 = a3 - 4;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return 0LL;
    }
    if ( a2 )
    {
      v10 = UserPrefLanguages[1];
      if ( v10 )
      {
        RtlpMuiRegFreeLanguageConfigList(v10);
      }
      UserPrefLanguages[1] = a2;
      return 0LL;
    }
  }
  else if ( a1 )
  {
    if ( *UserPrefLanguages )
    {
      *(_DWORD *)(a1 + 40) = *((_DWORD *)*UserPrefLanguages + 10);
      RtlpMuiRegFreeLanguageList(*UserPrefLanguages);
    }
    *UserPrefLanguages = (_BYTE *)a1;
    return 0LL;
  }
  return 3221225485LL;
}
