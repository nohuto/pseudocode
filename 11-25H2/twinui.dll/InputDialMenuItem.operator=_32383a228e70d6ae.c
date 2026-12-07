/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEAE_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 */

__int64 __fastcall InputDialMenuItem::operator=(__int64 a1, __int64 a2)
{
  InputDialToolInfo::operator=(a1, a2);
  if ( a1 + 72 != a2 + 72 )
  {
    std::vector<unsigned char>::_Assign_counted_range<unsigned char *>(
      (void **)(a1 + 72),
      *(char **)(a2 + 72),
      *(_QWORD *)(a2 + 80) - *(_QWORD *)(a2 + 72));
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  std::wstring::operator=((char *)(a1 + 104), (char *)(a2 + 104));
  std::wstring::operator=((char *)(a1 + 136), (char *)(a2 + 136));
  return a1;
}
