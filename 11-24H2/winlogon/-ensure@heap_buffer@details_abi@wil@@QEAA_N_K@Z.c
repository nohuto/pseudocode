/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140007FC8
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140007574 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140007680 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x14000BE58 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x140043220 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1400657E8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     memcpy_s_0 @ 0x14006B9F8 (memcpy_s_0.c)
 */

char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  rsize_t v6; // r15
  void *v7; // rcx
  char v8; // si
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  char *v11; // rax
  char *v12; // r14
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v4 )
    return 1;
  if ( a2 < 2 * v4 )
    v3 = 2 * v4;
  if ( v4 < v3 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
    v9 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v11 = (char *)wil::details::ProcessHeapAlloc(0, v9, v10);
    v8 = 0;
    v12 = v11;
    if ( !v11 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
      return v8;
    }
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s_0(v11, v9, *(const void *const *)this, v6);
    v7 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v12;
    if ( v7 )
      MemoryFree(v7);
    *(_QWORD *)this = v12;
    *((_QWORD *)this + 1) = &v12[v6];
    *((_QWORD *)this + 2) = &v12[v9];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  return 1;
}
