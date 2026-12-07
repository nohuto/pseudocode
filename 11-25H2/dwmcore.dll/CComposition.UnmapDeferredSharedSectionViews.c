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

  if ( *((_DWORD *)this + 1510) )
  {
    v2 = 0LL;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*((_QWORD *)this + 752) + 8 * v2));
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)this + 1510) );
    *((_DWORD *)this + 1510) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 6016, 8u);
  }
}
