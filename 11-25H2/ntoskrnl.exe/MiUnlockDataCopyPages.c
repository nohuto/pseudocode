/*
 * XREFs of MiUnlockDataCopyPages
 * Callers:
 *     MiCopyDataPageToImagePage
 * Callees:
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiUnlockDataCopyPages(__int64 *a1)
{
  __int64 v1; // rax
  ULONG_PTR v3; // rcx
  __int64 result; // rax
  ULONG_PTR v5; // rcx

  v1 = a1[3];
  if ( v1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v3 = a1[4];
  if ( v3 )
  {
    MiUnlockProtoPoolPage(v3, 0x12u);
  }
  result = *a1;
  if ( *a1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(result + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v5 = a1[1];
  if ( v5 )
  {
    return MiUnlockProtoPoolPage(v5, 0x11u);
  }
  return result;
}
