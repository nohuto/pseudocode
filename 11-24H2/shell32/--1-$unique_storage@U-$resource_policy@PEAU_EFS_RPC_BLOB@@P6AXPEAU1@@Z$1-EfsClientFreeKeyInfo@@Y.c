/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1?EfsClientFreeKeyInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180389154
 * Callers:
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180389D30 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return EfsClientFreeKeyInfo();
  return result;
}
