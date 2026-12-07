/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 * Callees:
 *     memmove_0
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        const void **a1,
        unsigned __int64 a2)
{
  char *v2; // rbp
  void *v3; // r15
  char *v5; // rcx
  char *v6; // r14
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  signed __int64 v11; // rax
  void *v12; // rbx
  bool v13; // zf
  char *v14; // rdx
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  SIZE_T v17; // rbx
  HANDLE ProcessHeap; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (char *)a1[2];
  v6 = (char *)a1[1];
  result = 0xAAAAAAAAAAAAAAABuLL * ((v5 - v6) >> 2);
  if ( result < a2 )
  {
    v8 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - (_BYTE *)*a1) >> 2);
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((v5 - (_BYTE *)*a1) >> 2);
    v10 = v8 + a2;
    if ( v8 + a2 >= v8 )
    {
      v16 = v9 >> 1;
      if ( v9 <= ~(v9 >> 1) && v16 + v9 >= v10 )
      {
        v10 = v16 + v9;
      }
      v17 = 12 * v10;
      if ( !is_mul_ok(v10, 0xCuLL) )
      {
        v17 = -1LL;
      }
      ProcessHeap = GetProcessHeap();
      v3 = 0LL;
      v2 = (char *)HeapAlloc(ProcessHeap, 0, v17);
      if ( !v2 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
    }
    else
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v11 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
    if ( v11 >= 0 )
    {
      if ( v11 > 0 && v8 < v11 )
      {
LABEL_6:
        _invalid_parameter_noinfo_noreturn();
      }
    }
    else if ( 0x5555555555555555LL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2) )
    {
      goto LABEL_6;
    }
    memmove_0(v2, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    v12 = (void *)*a1;
    v13 = *a1 == a1 + 3;
    *a1 = v2;
    if ( v13 )
    {
      v12 = v3;
    }
    if ( v12 )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v12);
    }
    v14 = (char *)*a1;
    result = 3 * v10;
    a1[1] = (char *)*a1 + 12 * v8;
    a1[2] = &v14[12 * v10];
  }
  return result;
}
