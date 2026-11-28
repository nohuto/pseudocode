/*
 * XREFs of ?RemoveAll@CCoArrayOfStrings@@QEAAXXZ @ 0x18018963C
 * Callers:
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18009076C (--1CCoArrayOfStrings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoArrayOfStrings::RemoveAll(CCoArrayOfStrings *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
    *(_QWORD *)(*(_QWORD *)this + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)this);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
