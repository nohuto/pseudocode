/*
 * XREFs of ?Clear@CSortOrder@@QEAAXXZ
 * Callers:
 *     ??1CSortOrder@@QEAA@XZ
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ
 */

void __fastcall CSortOrder::Clear(CSortOrder *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax

  if ( *(_QWORD *)this )
  {
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
    do
    {
      EnterCriticalSection(v2);
      v3 = *(__int64 **)this;
      if ( *(_QWORD *)this )
      {
        v4 = *v3;
        if ( !*v3 )
        {
          *((_QWORD *)this + 1) = 0LL;
        }
        --*((_DWORD *)this + 4);
        *(_QWORD *)this = v4;
        CListEntry<CLanguageAssemblyList *>::Delete(v3);
      }
      LeaveCriticalSection(v2);
    }
    while ( *(_QWORD *)this );
  }
  while ( *((_QWORD *)this + 8) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    v5 = (__int64 *)*((_QWORD *)this + 8);
    if ( v5 )
    {
      v6 = *v5;
      if ( !*v5 )
      {
        *((_QWORD *)this + 9) = 0LL;
      }
      *((_QWORD *)this + 8) = v6;
      --*((_DWORD *)this + 20);
      CListEntry<CLanguageAssemblyList *>::Delete(v5);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  }
}
