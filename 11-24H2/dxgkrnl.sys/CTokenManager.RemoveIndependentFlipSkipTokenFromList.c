/*
 * XREFs of ?RemoveIndependentFlipSkipTokenFromList@CTokenManager@@IEAAXU_LUID@@IPEAPEAVCToken@@@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ?GetPresentCount@CFlipToken@@UEBAIXZ
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::RemoveIndependentFlipSkipTokenFromList(
        CTokenManager *this,
        struct _LUID a2,
        int a3,
        struct CToken **a4)
{
  char *v4; // r14
  char *v5; // rdi
  ULONG LowPart; // ebx
  struct CToken *v9; // rsi
  __int64 (__fastcall *v10)(CFlipToken *); // rax
  CFlipToken *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  char **v14; // rax
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  *a4 = 0LL;
  v4 = (char *)this + 344;
  v5 = (char *)*((_QWORD *)this + 43);
  LowPart = a2.LowPart;
  while ( v5 != v4 )
  {
    v9 = (struct CToken *)(v5 - 8);
    if ( *(_QWORD *)(*((_QWORD *)v5 + 5) + 24LL) == __PAIR64__(HighPart, LowPart) )
    {
      v10 = *(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)v9 + 112LL);
      v11 = (CFlipToken *)(v5 - 8);
      v12 = v10 == CFlipToken::GetPresentCount ? CFlipToken::GetPresentCount(v11) : v10(v11);
      if ( v12 == a3 )
      {
        v13 = *(_QWORD *)v5;
        if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v14 = (char **)*((_QWORD *)v5 + 1), *v14 != v5) )
        {
          __fastfail(3u);
        }
        *v14 = (char *)v13;
        *(_QWORD *)(v13 + 8) = v14;
        *a4 = v9;
        return;
      }
    }
    v5 = *(char **)v5;
  }
}
