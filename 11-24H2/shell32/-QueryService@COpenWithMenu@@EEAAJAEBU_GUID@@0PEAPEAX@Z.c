/*
 * XREFs of ?QueryService@COpenWithMenu@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B0F50
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 */

HRESULT __fastcall COpenWithMenu::QueryService(
        COpenWithMenu *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  __int64 v6; // r10
  const GUID *v7; // r11

  if ( _(a2, &IID_IOpenWithTypeOverride) )
    return QISearch((void *)(v6 - 32), &stru_180611100, v4, v5);
  else
    return IUnknown_QueryService(*(IUnknown **)(v6 - 8), v7, v4, v5);
}
