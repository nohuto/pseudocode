/*
 * XREFs of ??4?$PODArray@UJob@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B2340
 * Callers:
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801B2680 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

int *__fastcall re2::PODArray<re2::Job>::operator=(int *a1, int *a2)
{
  __int64 v4; // rax
  char *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  char *v7; // r8
  char *v8; // rcx

  if ( a1 != a2 )
  {
    v4 = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = 0LL;
    v5 = (char *)*((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v4;
    if ( v5 )
    {
      v6 = (const struct std::nothrow_t *)(16LL * *a1);
      if ( (unsigned __int64)v6 >= 0x1000 )
      {
        v7 = (char *)*((_QWORD *)v5 - 1);
        v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
        v8 = (char *)(v5 - v7);
        if ( (unsigned __int64)(v8 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v8, v6);
          JUMPOUT(0x1801B23B3LL);
        }
        v5 = v7;
      }
      operator delete(v5, v6);
    }
    *a1 = *a2;
  }
  return a1;
}
