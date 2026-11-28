/*
 * XREFs of ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x18012ADB8
 * Callers:
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18006B794 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x18012AD30 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonParentUndoUnit *__fastcall CCommonParentUndoUnit::CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  *((_DWORD *)this + 14) = 1;
  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  *((_QWORD *)this + 4) = &CCommonParentUndoUnit::`vftable'{for `INamedPropertyStore'};
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 19) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return this;
}
