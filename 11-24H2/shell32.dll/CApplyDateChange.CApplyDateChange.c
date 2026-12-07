/*
 * XREFs of ??0CApplyDateChange@@QEAA@AEBU_tagpropertykey@@U_FILETIME@@@Z
 * Callers:
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CApplyDateChange *__fastcall CApplyDateChange::CApplyDateChange(
        CApplyDateChange *this,
        const struct _tagpropertykey *a2,
        struct _FILETIME a3)
{
  DWORD pid; // eax
  CApplyDateChange *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CApplyDateChange::`vftable';
  *(GUID *)((char *)this + 12) = a2->fmtid;
  pid = a2->pid;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 7) = pid;
  result = this;
  *((struct _FILETIME *)this + 4) = a3;
  return result;
}
