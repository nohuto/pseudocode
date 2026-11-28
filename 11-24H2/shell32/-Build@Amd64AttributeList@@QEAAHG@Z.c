/*
 * XREFs of ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x180281908
 * Callers:
 *     Control_RunDLLW @ 0x180283CC0 (Control_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x180282DA8 (-ReleaseResources@Amd64AttributeList@@QEAAXXZ.c)
 */

__int64 __fastcall Amd64AttributeList::Build(_PROC_THREAD_ATTRIBUTE_LIST **this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v3; // rcx
  ULONG_PTR Size; // [rsp+40h] [rbp-18h] BYREF

  Size = 0LL;
  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)LocalAlloc(0, Size);
  *this = v2;
  if ( v2 )
  {
    if ( InitializeProcThreadAttributeList(v2, 1u, 0, &Size) )
    {
      v3 = *this;
      *((_WORD *)this + 4) = -31132;
      if ( UpdateProcThreadAttribute(v3, 0, 0x20019uLL, this + 1, 2uLL, 0LL, 0LL) )
        return 1LL;
    }
  }
  Amd64AttributeList::ReleaseResources((Amd64AttributeList *)this);
  return 0LL;
}
