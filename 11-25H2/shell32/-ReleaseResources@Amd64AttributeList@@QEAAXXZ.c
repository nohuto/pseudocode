/*
 * XREFs of ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x18027EF48
 * Callers:
 *     ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x18027DAA8 (-Build@Amd64AttributeList@@QEAAHG@Z.c)
 *     Control_RunDLLW @ 0x18027FE60 (Control_RunDLLW.c)
 * Callees:
 *     <none>
 */

void __fastcall Amd64AttributeList::ReleaseResources(HLOCAL *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rcx

  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)*this;
  if ( v2 )
  {
    DeleteProcThreadAttributeList(v2);
    LocalFree(*this);
    *this = 0LL;
  }
  *((_WORD *)this + 4) = 0;
}
