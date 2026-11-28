/*
 * XREFs of ?QueryService@CScopeDialog@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180429100
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 */

__int64 __fastcall CScopeDialog::QueryService(
        CScopeDialog *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  if ( IsEqualGUID(a2, &IID_ICommDlgBrowser) )
    return (unsigned int)QISearch((void *)(v7 - 16), &stru_180640710, v4, v5);
  return v6;
}
