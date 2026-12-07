/*
 * XREFs of ??1CMit@@UEAA@XZ
 * Callers:
 *     ??1CGlobalMit@@UEAA@XZ
 *     ??_GCMit@@UEAAPEAXI@Z
 * Callees:
 *     ?Stop@CMit@@QEAAXXZ
 */

void __fastcall CMit::~CMit(CMit *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMit::`vftable';
  CMit::Stop(this);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 != (void *)-1LL )
  {
    CloseHandle(v2);
  }
  *((_QWORD *)this + 1) = 0LL;
}
