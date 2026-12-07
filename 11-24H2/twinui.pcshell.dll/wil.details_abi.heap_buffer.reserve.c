/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s_0
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  DWORD v4; // ebp
  char *v5; // rax
  char *v6; // rsi
  rsize_t v7; // r14
  void *v8; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
  {
    return 1;
  }
  v10 = 0;
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  LastError = GetLastError();
  v4 = LastError;
  v5 = (char *)wil::details::ProcessHeapAlloc(0, v3);
  v6 = v5;
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s_0(v5, v3, *(const void *const *)this, v7);
    v8 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v8 )
    {
      MemoryFree(v8);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v7];
    *((_QWORD *)this + 2) = &v6[v3];
    SetLastError(v4);
    return 1;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
  return 0;
}
