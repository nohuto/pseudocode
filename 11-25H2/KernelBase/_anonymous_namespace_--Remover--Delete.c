/*
 * XREFs of _anonymous_namespace_::Remover::Delete @ 0x180152B30
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180152E80 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     SetFileAttributesW @ 0x18006AD90 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x180101430 (RemoveDirectoryW.c)
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180152E08 (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::Delete(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        Common *a3)
{
  unsigned int v4; // edi
  int v5; // edx
  ULONG LastErrorValue; // ebx
  const struct _WIN32_FIND_DATAW *v9; // rdx

  v4 = 0;
  v5 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x10) != 0 )
  {
    LastErrorValue = 0;
    if ( !RemoveDirectoryW(a2) )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue == 5 )
      {
        v9 = (const struct _WIN32_FIND_DATAW *)*(unsigned int *)a3;
        if ( ((unsigned __int8)v9 & 1) != 0 )
        {
          if ( !SetFileAttributesW(a2, (unsigned int)v9 & 0xFFFFFFFE) || (LastErrorValue = 0, !RemoveDirectoryW(a2)) )
            LastErrorValue = NtCurrentTeb()->LastErrorValue;
        }
      }
    }
    v4 = Common::IsDirectoryReparsePointOpaque(a3, v9) + 1;
  }
  else if ( ((v5 & 1) == 0 || SetFileAttributesW(a2, v5 & 0xFFFFFFFE)) && (*a1)(a2) )
  {
    LastErrorValue = 0;
  }
  else
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
  }
  return anonymous_namespace_::Remover::Report(a1, a2, v4, LastErrorValue);
}
