/*
 * XREFs of ?Initialize@TrustedFontFileTable@@SA_NXZ
 * Callers:
 *     InitializeGdiSiloGlobals
 * Callees:
 *     <none>
 */

char __fastcall TrustedFontFileTable::Initialize(__int64 a1, __int64 a2)
{
  __int64 SiloGlobals; // rbx
  __int64 Semaphore; // rax
  RTL_AVL_TABLE *v5; // rax

  SiloGlobals = UserGetSiloGlobals(a1, a2);
  Semaphore = GreCreateSemaphore();
  *(_QWORD *)(SiloGlobals + 16) = Semaphore;
  if ( !Semaphore )
  {
    return 0;
  }
  v5 = (RTL_AVL_TABLE *)Win32AllocPoolNonPaged(104LL, 1717990471LL);
  *(_QWORD *)(SiloGlobals + 24) = v5;
  if ( !v5 )
  {
    *(_QWORD *)(SiloGlobals + 16) = 0LL;
    return 0;
  }
  RtlInitializeGenericTableAvl(v5, GDITrustedFontFileCompare, GDITrustedFontFileAlloc, GDITrustedFontFileFree, 0LL);
  return 1;
}
