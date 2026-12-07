/*
 * XREFs of ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ
 * Callers:
 *     ??1CAtlBaseModule@ATL@@QEAA@XZ
 * Callees:
 *     free
 */

void __fastcall ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(ATL::_ATL_BASE_MODULE70 *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    free(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
}
