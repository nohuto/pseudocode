/*
 * XREFs of ??1PM_DRIVE@@UEAA@XZ @ 0x140024D0C
 * Callers:
 *     ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x14000D180 (--_GPM_DRIVE@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1400109CC (--1SC_DRIVE@@UEAA@XZ.c)
 */

void __fastcall PM_DRIVE::~PM_DRIVE(PM_DRIVE *this)
{
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE(this);
}
