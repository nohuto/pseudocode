/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::EnumerateElements(CAssocListBase *this, struct IEnumerateAssociationElements **a2)
{
  char *v3; // rdi
  __int64 result; // rax
  struct IEnumerateAssociationElements *v5; // rax
  struct IEnumerateAssociationElements *v6; // rbx

  *a2 = 0LL;
  v3 = (char *)this - 16;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v5 = (struct IEnumerateAssociationElements *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = &CAssocListBase::CAssocListBaseEnum::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      *((_QWORD *)v5 + 2) = v3;
      *((_DWORD *)v5 + 6) = -1;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v6 = 0LL;
    }
    *a2 = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
