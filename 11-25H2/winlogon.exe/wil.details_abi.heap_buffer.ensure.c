/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s_0
 */

char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  rsize_t v6; // r15
  void *v7; // rcx
  char v8; // si
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r14
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v4 )
  {
    return 1;
  }
  if ( a2 < 2 * v4 )
  {
    v3 = 2 * v4;
  }
  if ( v4 < v3 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v12);
    v9 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v10 = (char *)wil::details::ProcessHeapAlloc(0, v9);
    v8 = 0;
    v11 = v10;
    if ( !v10 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
      return v8;
    }
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s_0(v10, v9, *(const void *const *)this, v6);
    v7 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v11;
    if ( v7 )
    {
      MemoryFree(v7);
    }
    *(_QWORD *)this = v11;
    *((_QWORD *)this + 1) = &v11[v6];
    *((_QWORD *)this + 2) = &v11[v9];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
  }
  return 1;
}
