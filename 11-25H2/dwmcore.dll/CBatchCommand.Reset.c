/*
 * XREFs of ?Reset@CBatchCommand@@QEAAXXZ
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchCommand::Reset(CBatchCommand *this)
{
  int v2; // ecx
  char *v3; // rsi
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)this;
  if ( !v2 )
  {
    goto LABEL_2;
  }
  if ( v2 == 4 )
  {
    v3 = (char *)*((_QWORD *)this + 12);
    v4 = (_DWORD *)((char *)this + 104);
    if ( (char *)this + 104 != v3 )
    {
      if ( v3 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      *((_QWORD *)this + 12) = v4;
      *v4 = 0;
    }
    goto LABEL_8;
  }
  v7 = v2 - 1;
  if ( !v7 )
  {
LABEL_8:
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
LABEL_2:
    *(_DWORD *)this = 0;
    return;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 2 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 1);
      goto LABEL_2;
    }
    goto LABEL_8;
  }
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 1);
  *(_DWORD *)this = 0;
}
