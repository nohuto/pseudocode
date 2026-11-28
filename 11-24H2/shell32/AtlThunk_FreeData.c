/*
 * XREFs of AtlThunk_FreeData @ 0x18054B14C
 * Callers:
 *     ??1CDynamicStdCallThunk2@ATL@@QEAA@XZ @ 0x1804D58D8 (--1CDynamicStdCallThunk2@ATL@@QEAA@XZ.c)
 * Callees:
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x18054ACDC (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_.c)
 *     ?__FreeStdCallThunk_cmn@@YAXPEAX@Z @ 0x18054AFA8 (-__FreeStdCallThunk_cmn@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  _SLIST_ENTRY *v2; // rcx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( Thunk )
  {
    v2 = (_SLIST_ENTRY *)*((_QWORD *)Thunk + 1);
    if ( v2 )
    {
      if ( *(_DWORD *)Thunk )
      {
        __FreeStdCallThunk_cmn(v2);
      }
      else
      {
        ProcAddressAll_void____cdecl___AtlThunkData_t = (void (__fastcall *)(_QWORD))GetProcAddressAll_void____cdecl___AtlThunkData_t____();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t )
          ProcAddressAll_void____cdecl___AtlThunkData_t(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}
