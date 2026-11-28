/*
 * XREFs of ?QueryInterface@CAccessibleExWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B80C0
 * Callers:
 *     ?QueryInterface@CAccessibleExWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8150 (-QueryInterface@CAccessibleExWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8160 (-QueryInterface@CAccessibleExWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8170 (-QueryInterface@CAccessibleExWrapperBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8180 (-QueryInterface@CAccessibleExWrapperBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8190 (-QueryInterface@CAccessibleExWrapperBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 */

__int64 __fastcall CAccessibleExWrapperBase::QueryInterface(
        CAccessibleExWrapperBase *this,
        struct _GUID *a2,
        void **a3)
{
  _QWORD *v3; // rcx
  volatile signed __int32 *v4; // r9
  __int64 *v5; // r11
  __int64 v6; // r8
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rcx
  void **v9; // r8
  const struct _GUID *v10; // r10

  if ( _(a2, &IID_IServiceProvider) )
  {
    v6 = (unsigned __int64)(v4 + 14) & -(__int64)(v4 != 0LL);
LABEL_8:
    *v5 = v6;
    _InterlockedIncrement(v4 + 6);
    return 0LL;
  }
  if ( _(v3, &IID_IAccessibleEx) )
  {
    v8 = (unsigned __int64)(v4 + 16);
LABEL_7:
    v6 = v8 & -(__int64)(v4 != 0LL);
    goto LABEL_8;
  }
  if ( _(v7, &IID_IRawElementProviderSimple) )
  {
    v8 = (unsigned __int64)(v4 + 18);
    goto LABEL_7;
  }
  return CAccessibleWrapperBase::QueryInterface((CAccessibleWrapperBase *)v4, v10, v9);
}
