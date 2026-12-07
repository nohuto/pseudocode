/*
 * XREFs of MiClearResetPfn
 * Callers:
 *     MiActOnPte
 *     MiRestoreTransitionPte
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiClearResetPfn(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  __int64 result; // rax
  __int64 v4; // r8

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  if ( v1 )
  {
    if ( qword_140E2DE00 )
    {
      if ( (v1 & 0x10) != 0 )
      {
        LODWORD(v1) = v1 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(v1) = ~(_DWORD)qword_140E2DE00 & v1;
      }
    }
    v2 = v1;
  }
  result = MiSwizzleInvalidPte(v2);
  *(_QWORD *)(v4 + 16) = result;
  return result;
}
