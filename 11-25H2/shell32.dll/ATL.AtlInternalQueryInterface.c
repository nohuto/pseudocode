/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
 *     ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z
 *     ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z
 *     ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::AtlInternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rbx
  __int64 (__fastcall *v8)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **); // r10
  _DWORD *v9; // rcx
  int v10; // ebp
  void **v11; // r9
  __int64 result; // rax
  char *v13; // rbx

  if ( !a1 || !a2 )
  {
    return 2147942487LL;
  }
  if ( !a4 )
  {
    return 2147500035LL;
  }
  *a4 = 0LL;
  v7 = (char *)a2 + 8;
  if ( !(unsigned int)ATL::InlineIsEqualUnknown(a3) )
  {
    while ( 1 )
    {
      v8 = (__int64 (__fastcall *)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **))*((_QWORD *)v7 + 1);
      if ( !v8 )
      {
        return 2147500034LL;
      }
      v9 = (_DWORD *)*((_QWORD *)v7 - 1);
      if ( v9 )
      {
        v10 = 0;
        if ( *v9 != a3->Data1
          || v9[1] != *(_DWORD *)&a3->Data2
          || v9[2] != *(_DWORD *)a3->Data4
          || v9[3] != *(_DWORD *)&a3->Data4[4] )
        {
          goto LABEL_8;
        }
      }
      else
      {
        v10 = 1;
      }
      if ( v8 == (__int64 (__fastcall *)(void *, const struct ATL::_ATL_INTMAP_ENTRY *, const struct _GUID *, void **))1 )
      {
        break;
      }
      v11 = *(void ***)v7;
      if ( (char *)v8 == (char *)ATL::CComObjectRootBase::_Chain )
      {
        result = ATL::CComObjectRootBase::_Chain(a1, a3, a4, (__int64)v11);
      }
      else if ( v8 == ATL::AtlInternalQueryInterface )
      {
        result = ATL::AtlInternalQueryInterface(
                   a1,
                   (const struct ATL::_ATL_INTMAP_ENTRY *)a3,
                   (const struct _GUID *)a4,
                   v11);
      }
      else
      {
        result = (*((__int64 (__fastcall **)(char *, const struct _GUID *, void **, void **))v7 + 1))(a1, a3, a4, v11);
      }
      if ( !(_DWORD)result || !v10 && (int)result < 0 )
      {
        return result;
      }
LABEL_8:
      v7 += 24;
    }
  }
  v13 = &a1[*(_QWORD *)v7];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 8LL))(v13);
  result = 0LL;
  *a4 = v13;
  return result;
}
