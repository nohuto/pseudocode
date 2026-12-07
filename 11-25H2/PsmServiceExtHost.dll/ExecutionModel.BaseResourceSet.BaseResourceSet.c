/*
 * XREFs of ??0BaseResourceSet@ExecutionModel@@QEAA@XZ
 * Callers:
 *     ??0ExternalResourceSet@ExecutionModel@@AEAA@XZ
 *     ??0ResourceSet@ExecutionModel@@AEAA@XZ
 *     ?InitializePools@ResourceManager@ExecutionModel@@QEAAJXZ
 *     ?InitResourcesFromRegisteredDlls@ResourceManager@ExecutionModel@@QEAAJXZ
 * Callees:
 *     ??0?$list@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@V?$allocator@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@@utl@@@utl@@QEAA@XZ
 *     ??0_ResourceInfo@ExecutionModel@@QEAA@XZ
 */

ExecutionModel::BaseResourceSet *__fastcall ExecutionModel::BaseResourceSet::BaseResourceSet(
        ExecutionModel::BaseResourceSet *this)
{
  ExecutionModel::_ResourceInfo *v2; // rdi
  __int64 v3; // rsi
  ExecutionModel::BaseResourceSet *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = -1;
  *(_QWORD *)this = &ExecutionModel::BaseResourceSet::`vftable';
  *((_BYTE *)this + 12) = 0;
  *((_DWORD *)this + 9) = 1;
  utl::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>((_QWORD *)this + 5);
  *((_QWORD *)this + 8) = 0LL;
  v2 = (ExecutionModel::BaseResourceSet *)((char *)this + 72);
  v3 = 50LL;
  do
  {
    ExecutionModel::_ResourceInfo::_ResourceInfo(v2);
    v2 = (ExecutionModel::_ResourceInfo *)((char *)v2 + 24);
    --v3;
  }
  while ( v3 );
  *((_QWORD *)this + 159) = 0LL;
  result = this;
  *((_DWORD *)this + 320) = 0;
  *((_DWORD *)this + 321) = 0;
  *((_DWORD *)this + 322) = -1;
  return result;
}
