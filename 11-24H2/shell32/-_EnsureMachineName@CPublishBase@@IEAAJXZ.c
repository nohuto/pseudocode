/*
 * XREFs of ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x180492400
 * Callers:
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x18048EFC4 (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804921EC (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

signed int __fastcall CPublishBase::_EnsureMachineName(CPublishBase *this)
{
  signed int result; // eax
  STRSAFE_LPWSTR *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  DWORD nSize; // [rsp+20h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-30h] BYREF

  result = 0;
  v2 = (STRSAFE_LPWSTR *)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) )
      return _AllocString<CTLocalAllocPolicy>(v4, v3, Buffer, v2);
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return _AllocString<CTLocalAllocPolicy>(v4, v3, Buffer, v2);
  }
  return result;
}
