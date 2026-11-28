/*
 * XREFs of ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x18049DB70
 * Callers:
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x18049A734 (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049D95C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
