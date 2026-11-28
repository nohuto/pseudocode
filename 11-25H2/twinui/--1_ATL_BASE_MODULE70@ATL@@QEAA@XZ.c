/*
 * XREFs of ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ @ 0x180106158
 * Callers:
 *     ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18010BD5C (--1CAtlBaseModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     free @ 0x180111C14 (free.c)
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
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
}
