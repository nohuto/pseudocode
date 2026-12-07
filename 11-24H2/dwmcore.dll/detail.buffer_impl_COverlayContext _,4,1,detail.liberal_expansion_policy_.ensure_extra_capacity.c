/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     memmove_0
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        _QWORD *a1,
        unsigned __int64 a2)
{
  void *v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rdx
  signed __int64 v11; // r8
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  HANDLE v14; // rax
  unsigned __int64 v15; // rdx
  SIZE_T v16; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v18; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a1[2];
  v5 = a1[1];
  result = (v4 - v5) >> 3;
  if ( result < a2 )
  {
    v7 = (v5 - *a1) >> 3;
    v8 = (v4 - *a1) >> 3;
    v9 = v7 + a2;
    if ( v7 + a2 >= v7 )
    {
      v15 = v8 >> 1;
      if ( v8 <= ~(v8 >> 1) && v15 + v8 >= v9 )
      {
        v9 = v15 + v8;
      }
      v16 = 8 * v9;
      if ( !is_mul_ok(v9, 8uLL) )
      {
        v16 = -1LL;
      }
      ProcessHeap = GetProcessHeap();
      v2 = HeapAlloc(ProcessHeap, 0, v16);
      if ( !v2 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      v10 = (_QWORD *)*a1;
      v11 = a1[1] - *a1;
      v18 = v11 >> 3;
      if ( v11 >> 3 < 0 || v18 > 0 && v7 < v18 )
      {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    else
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    memmove_0(v2, v10, v11);
    v12 = (_QWORD *)*a1;
    *a1 = v2;
    if ( v12 != a1 + 3 )
    {
      if ( v12 )
      {
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v12);
      }
    }
    v13 = (_QWORD *)*a1;
    a1[1] = *a1 + 8 * v7;
    result = (unsigned __int64)&v13[v9];
    a1[2] = result;
  }
  return result;
}
