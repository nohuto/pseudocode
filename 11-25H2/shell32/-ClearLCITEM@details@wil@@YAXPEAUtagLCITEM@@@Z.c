/*
 * XREFs of ?ClearLCITEM@details@wil@@YAXPEAUtagLCITEM@@@Z @ 0x18022D570
 * Callers:
 *     ??1?$unique_struct@UtagLCITEM@@P6AXPEAU1@@_E$1?ClearLCITEM@details@wil@@YAX0@ZP6AX0@_E$1?InitLCITEM@34@YAX0@Z@wil@@QEAA@XZ @ 0x180232404 (--1-$unique_struct@UtagLCITEM@@P6AXPEAU1@@_E$1-ClearLCITEM@details@wil@@YAX0@ZP6AX0@_E$1-InitLCI.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::ClearLCITEM(wil::details *this, struct tagLCITEM *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, struct tagLCITEM *))(*(_QWORD *)v3 + 16LL))(v3, a2);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 2) = -1;
}
