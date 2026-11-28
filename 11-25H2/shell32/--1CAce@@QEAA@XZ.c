/*
 * XREFs of ??1CAce@@QEAA@XZ @ 0x180169850
 * Callers:
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x180169824 (--_GCAce@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAce::~CAce(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
}
