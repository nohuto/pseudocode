/*
 * XREFs of ?NotifyBuffersOfDwmTermination@CCompositionSurface@@IEAAXXZ
 * Callers:
 *     ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionSurface::NotifyBuffersOfDwmTermination(CCompositionSurface *this)
{
  char *v1; // rdi
  char *i; // rbx

  if ( *((_DWORD *)this + 30) )
  {
    v1 = (char *)this + 104;
    for ( i = (char *)*((_QWORD *)this + 13); i != v1; i = *(char **)i )
    {
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)i - 3) + 56LL))((_QWORD *)i - 3);
    }
  }
}
