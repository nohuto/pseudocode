/*
 * XREFs of ?UmfdEscFONTOBJ_pifi@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     FONTOBJ_pifi
 */

void __fastcall UmfdEscFONTOBJ_pifi(struct tagUMFD_ESCAPE_ARGUMENT *a1, __int64 a2)
{
  struct UmfdTls *v3; // rax
  __int64 v4; // rbx
  FONTOBJ *v5; // rcx
  IFIMETRICS *v6; // rax

  v3 = UmfdTls::EnsureTls((__int64)a1, a2);
  v4 = 0LL;
  if ( v3 )
  {
    v5 = (FONTOBJ *)*((_QWORD *)v3 + 5);
    if ( v5 )
    {
      v6 = FONTOBJ_pifi(v5);
      if ( v6 )
      {
        v4 = *(_QWORD *)&v6[-1].panose.bMidline;
      }
    }
  }
  *((_QWORD *)a1 + 1) = v4;
}
