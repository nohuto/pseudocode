/*
 * XREFs of ??$make_unique@VIdleDiskResource@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802AA350
 * Callers:
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA3EC (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAD08 (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::IdleDiskResource,,0>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x50uLL);
  v3[1] = 0LL;
  *((_DWORD *)v3 + 4) = 0;
  *((_WORD *)v3 + 10) = 256;
  v3[3] = 0LL;
  v3[4] = 0LL;
  v3[5] = 0LL;
  v3[6] = 0LL;
  *v3 = &Microsoft::Diagnostics::IdleDiskResource::`vftable';
  v3[7] = 0LL;
  v3[8] = 0LL;
  v3[9] = 0LL;
  Microsoft::Diagnostics::IIdleResource::Setup((Microsoft::Diagnostics::IIdleResource *)v3);
  *a1 = v3;
  return a1;
}
