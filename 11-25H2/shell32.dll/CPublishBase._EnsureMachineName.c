/*
 * XREFs of ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 * Callers:
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
    {
      return _AllocString<CTLocalAllocPolicy>(v4, v3, Buffer, v2);
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
    {
      return _AllocString<CTLocalAllocPolicy>(v4, v3, Buffer, v2);
    }
  }
  return result;
}
