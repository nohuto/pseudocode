/*
 * XREFs of ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     HmgAllocFast
 */

DCMEMOBJ *__fastcall DCMEMOBJ::DCMEMOBJ(DCMEMOBJ *this, struct XDCOBJ *a2)
{
  struct Gre::Base::SESSION_GLOBALS *v3; // rcx
  struct HOBJ__ *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rax

  v3 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 2) = v3;
  v5 = HmgAllocFast(v3, 2128LL, 1u, 1u);
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 9) = 0;
    *(_DWORD *)(*(_QWORD *)this + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 40LL) = 0;
    v9 = *(_QWORD *)this;
    *(_QWORD *)(v9 + 1112) = 0LL;
    *(_QWORD *)(v9 + 1120) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 1136LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 48LL) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *(_QWORD *)(*(_QWORD *)this + 976LL) = *(_QWORD *)this + 544LL;
    DC::vCopyTo(*(DC **)a2, this, v6, v7);
  }
  return this;
}
