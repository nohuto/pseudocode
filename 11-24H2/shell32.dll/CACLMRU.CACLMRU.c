/*
 * XREFs of ??0CACLMRU@@QEAA@XZ
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     CACLCustomMRU_CreateInstance
 * Callees:
 *     <none>
 */

CACLMRU *__fastcall CACLMRU::CACLMRU(CACLMRU *this)
{
  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 12) = 1;
  return this;
}
