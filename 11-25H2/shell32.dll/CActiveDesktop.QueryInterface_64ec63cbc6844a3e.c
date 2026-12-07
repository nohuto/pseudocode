/*
 * XREFs of ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CActiveDesktop@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CActiveDesktop@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CActiveDesktop@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CActiveDesktop_CreateInstance
 * Callees:
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 *     IsEqualGUID
 */

HRESULT __fastcall CActiveDesktop::QueryInterface(CActiveDesktop *this, struct _GUID *a2, void **a3)
{
  if ( IsEqualGUID(a2, &IID_IActiveDesktop) )
  {
    CActiveDesktop::_Initialize(this);
  }
  return QISearch(this, (LPCQITAB)&off_180659960, a2, a3);
}
