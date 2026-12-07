/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s_0
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  DWORD v4; // ebp
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // rdx
  wil::details *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    v11 = 0;
    v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    LastError = GetLastError();
    v4 = LastError;
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v3);
    v6 = v5;
    if ( !v5 )
    {
      SetLastError(v4);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s_0(v5, v3, *(const void *const *)this, v8);
    v10 = (wil::details *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v10 )
    {
      wil::details::FreeProcessHeap(v10, v9);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v3];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  return 1;
}
