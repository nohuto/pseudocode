/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x1800519D0
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800514F8 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(const WCHAR *this)
{
  const WCHAR *v2; // rax
  void *v3; // rax
  const WCHAR *v4; // rdx
  _QWORD *v5; // rdx
  const WCHAR *v6; // rcx
  bool v7; // al
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v9; // [rsp+50h] [rbp+7h]
  _QWORD Src[6]; // [rsp+60h] [rbp+17h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = this;
  if ( *((_QWORD *)this + 3) > 7uLL )
    v2 = *(const WCHAR **)this;
  lpFileName[0] = v2;
  lpFileName[1] = *((LPCWSTR *)this + 2);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  if ( *((_QWORD *)this + 6) )
  {
    v3 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"\\");
    v4 = this + 16;
    if ( *((_QWORD *)this + 7) > 7uLL )
      v4 = (const WCHAR *)*((_QWORD *)this + 4);
    lpFileName[0] = v4;
    lpFileName[1] = *((LPCWSTR *)this + 6);
    Microsoft::Diagnostics::WideStringStream::AppendString(v3);
  }
  *(_OWORD *)lpFileName = 0LL;
  v9 = 0LL;
  v5 = Src;
  if ( Src[3] > 7uLL )
    v5 = (_QWORD *)Src[0];
  std::wstring::_Construct<2,wchar_t const *>(lpFileName, v5, Src[2]);
  v6 = (const WCHAR *)lpFileName;
  if ( *((_QWORD *)&v9 + 1) > 7uLL )
    v6 = lpFileName[0];
  *((_QWORD *)this + 8) = FindFirstFileExW(v6, FindExInfoBasic, (LPVOID)(this + 38), FindExSearchNameMatch, 0LL, 2u);
  std::wstring::_Tidy_deallocate(lpFileName);
  v7 = *((_QWORD *)this + 8) != -1LL;
  *((_BYTE *)this + 72) = v7;
  *((_BYTE *)this + 73) = v7;
  std::wstring::_Tidy_deallocate(Src);
}
