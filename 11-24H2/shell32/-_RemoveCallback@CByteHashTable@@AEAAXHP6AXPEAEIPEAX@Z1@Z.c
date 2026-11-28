/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180129C34
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x1802D2BB0 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CXmlIndexMap@@QEAA@XZ @ 0x18048E070 (--1CXmlIndexMap@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 v4; // rbp
  void **i; // rbx
  _QWORD *v9; // rsi
  void *v10; // rcx
  void *v11; // rcx

  v4 = 0LL;
  for ( i = (void **)((char *)this + 16); (unsigned int)v4 < *((_DWORD *)this + 3); v4 = (unsigned int)(v4 + 1) )
  {
    v9 = (_QWORD *)*((_QWORD *)*i + v4);
    while ( v9 )
    {
      if ( a3 )
        ((void (__fastcall *)(char *, _QWORD, void *))a3)(
          (char *)v9 + *((unsigned int *)this + 7),
          *((unsigned int *)this + 6),
          a4);
      v11 = v9;
      v9 = (_QWORD *)*v9;
      LocalFree(v11);
    }
    *((_QWORD *)*i + v4) = 0LL;
  }
  v10 = *i;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v10);
  *i = 0LL;
}
