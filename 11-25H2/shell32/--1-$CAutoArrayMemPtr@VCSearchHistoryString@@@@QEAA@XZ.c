/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ @ 0x18053AA58
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18053AE40 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$1 @ 0x18060C292 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CAutoArrayMemPtr<CSearchHistoryString>::~CAutoArrayMemPtr<CSearchHistoryString>(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      24LL,
      *((_QWORD *)v1 - 1),
      (void (__fastcall *)(char *))CSearchHistoryString::~CSearchHistoryString);
    operator delete(v2, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v2 + 8));
  }
}
