/*
 * XREFs of EnumResourceNamesExA @ 0x1801819B0
 * Callers:
 *     EnumResourceNamesA @ 0x180181980 (EnumResourceNamesA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     EnumResourceNamesInternal @ 0x180087C60 (EnumResourceNamesInternal.c)
 *     BaseDllFreeResourceId @ 0x180089480 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdA @ 0x180127BD4 (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  WCHAR *v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = (WCHAR *)BaseDllMapResourceIdA(lpType);
  v10 = (char *)v9;
  if ( v9 == (WCHAR *)-1LL )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v12 = EnumResourceNamesInternal(
            hModule,
            v9,
            (unsigned int (__fastcall *)(PVOID, PVOID, __int64, __int64))lpEnumFunc,
            lParam,
            dwFlags,
            LangId,
            1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}
