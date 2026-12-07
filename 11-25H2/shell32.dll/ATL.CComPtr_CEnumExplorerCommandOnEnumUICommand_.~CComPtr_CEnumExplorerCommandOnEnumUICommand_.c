/*
 * XREFs of ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ
 */

__int64 __fastcall ATL::CComPtr<CEnumExplorerCommandOnEnumUICommand>::~CComPtr<CEnumExplorerCommandOnEnumUICommand>(
        _DWORD **a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CEnumAny<IEnumUICommand,IUICommand *>::Release(v1);
  }
  return result;
}
