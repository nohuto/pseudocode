/*
 * XREFs of ??1?$ComPtr@UIAssocHandlerInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C26D8
 * Callers:
 *     _CAssocHandler::s_AdjustPromptCount_::_1_::dtor$4 @ 0x180601792 (_CAssocHandler--s_AdjustPromptCount_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAssocHandlerInfo>::~ComPtr<IAssocHandlerInfo>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(a1);
}
