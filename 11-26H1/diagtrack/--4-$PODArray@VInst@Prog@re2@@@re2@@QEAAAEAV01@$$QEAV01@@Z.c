/*
 * XREFs of ??4?$PODArray@VInst@Prog@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z @ 0x180208020
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

int *__fastcall re2::PODArray<re2::Prog::Inst>::operator=(int *a1, int *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  const struct std::nothrow_t *v6; // rdx

  if ( a1 != a2 )
  {
    v4 = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = 0LL;
    v5 = (_QWORD *)*((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v4;
    if ( v5 )
    {
      v6 = (const struct std::nothrow_t *)(8LL * *a1);
      if ( (unsigned __int64)v6 >= 0x1000 )
      {
        v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        v5 = (_QWORD *)*(v5 - 1);
      }
      operator delete(v5, v6);
    }
    *a1 = *a2;
  }
  return a1;
}
