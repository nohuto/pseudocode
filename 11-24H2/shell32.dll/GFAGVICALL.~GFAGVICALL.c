/*
 * XREFs of ??1GFAGVICALL@@QEAA@XZ
 * Callers:
 *     ?Release@GFAGVICALL@@QEAAXXZ
 * Callees:
 *     ?Release@CShare@@QEAAKXZ
 */

void __fastcall GFAGVICALL::~GFAGVICALL(GFAGVICALL *this)
{
  void *v2; // rcx
  CShare *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CloseHandle(v2);
  }
  v3 = (CShare *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CShare::Release(v3);
  }
}
