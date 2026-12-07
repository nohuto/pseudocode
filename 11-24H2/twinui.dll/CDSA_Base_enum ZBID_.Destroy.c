/*
 * XREFs of ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     PopulateAdapterInfoList
 * Callees:
 *     DSA_Destroy
 */

BOOL __fastcall CDSA_Base<enum ZBID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
