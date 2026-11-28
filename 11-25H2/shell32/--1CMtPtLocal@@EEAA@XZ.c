/*
 * XREFs of ??1CMtPtLocal@@EEAA@XZ @ 0x1801DAE84
 * Callers:
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1805C2170 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::~CMtPtLocal(CMtPtLocal *this, unsigned int a2)
{
  CVolume *v3; // rcx
  __int64 v4; // rax

  *(_QWORD *)this = &CMtPtLocal::`vftable';
  v3 = (CVolume *)*((_QWORD *)this + 72);
  if ( v3 )
    CVolume::Release(v3, a2);
  v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
  --*(_DWORD *)(v4 + 1472);
  *(_QWORD *)this = &CMountPoint::`vftable';
}
