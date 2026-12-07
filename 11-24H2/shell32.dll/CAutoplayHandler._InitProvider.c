/*
 * XREFs of ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
