/*
 * XREFs of ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UMPDOBJ::ulGetMaxSize(UMPDOBJ *this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax

  v1 = *((_QWORD *)this + 53);
  if ( v1 && (v2 = *(unsigned int *)(v1 + 72), v3 = *(_QWORD *)(v1 + 48), v3 > v2) )
  {
    return (unsigned int)(v3 - v2);
  }
  else
  {
    return 0LL;
  }
}
