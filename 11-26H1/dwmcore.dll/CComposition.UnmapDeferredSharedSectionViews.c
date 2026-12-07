/*
 * XREFs of ?UnmapDeferredSharedSectionViews@CComposition@@IEAAXXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CComposition::UnmapDeferredSharedSectionViews(CComposition *this)
{
  __int64 v2; // rdi
  char *v3; // rbx

  if ( *((_DWORD *)this + 1508) )
  {
    v2 = 0LL;
    v3 = (char *)this + 6008;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*(_QWORD *)v3 + 8 * v2));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)this + 1508) );
    *((_DWORD *)v3 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v3, 8u);
  }
}
