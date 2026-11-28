/*
 * XREFs of ??1?$CList@PEAVCLanguageAssemblyList@@@@QEAA@XZ @ 0x1802B3ED4
 * Callers:
 *     ??1CSortOrder@@QEAA@XZ @ 0x1802B3F54 (--1CSortOrder@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 */

void __fastcall CList<CLanguageAssemblyList *>::~CList<CLanguageAssemblyList *>(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
