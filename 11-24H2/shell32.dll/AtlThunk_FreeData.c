/*
 * XREFs of AtlThunk_FreeData
 * Callers:
 *     ??1CDynamicStdCallThunk2@ATL@@QEAA@XZ
 * Callees:
 *     ?__FreeStdCallThunk_cmn@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_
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
        {
          ProcAddressAll_void____cdecl___AtlThunkData_t(*((_QWORD *)Thunk + 1));
        }
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}
