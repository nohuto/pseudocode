/*
 * XREFs of ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1801A0CE8
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801A0A20 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CAutoplayHandler::_InitProvider(CAutoplayHandler *this, struct IQuerySource *a2)
{
  PCWSTR *v2; // rbx
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (PCWSTR *)((char *)this + 32);
  result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"Provider",
             (char *)this + 32);
  if ( result >= 0 )
  {
    result = SHLoadIndirectString(*v2, pszOutBuf, 0x104u, 0LL);
    if ( result >= 0 )
    {
      CoTaskMemFree((LPVOID)*v2);
      return _AllocString<CTCoAllocPolicy>(v5, v4, pszOutBuf, (char **)v2);
    }
  }
  return result;
}
