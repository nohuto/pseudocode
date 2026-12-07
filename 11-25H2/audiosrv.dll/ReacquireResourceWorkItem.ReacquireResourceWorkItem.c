/*
 * XREFs of ??0ReacquireResourceWorkItem@@QEAA@K@Z
 * Callers:
 *     ?ReacquireResourceGroup@CConstraintModelResourceManager@@UEAAJKAEAUResourceHandleInfo@@@Z
 *     ?ReacquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJKPEA_K@Z
 * Callees:
 *     ??0ResourceHandleInfo@@QEAA@XZ
 */

ReacquireResourceWorkItem *__fastcall ReacquireResourceWorkItem::ReacquireResourceWorkItem(
        ReacquireResourceWorkItem *this,
        int a2)
{
  __int64 v2; // r8
  ReacquireResourceWorkItem *result; // rax

  *((_DWORD *)this + 2) = a2;
  *(_QWORD *)this = &ReacquireSaResourceWorkItem::`vftable';
  ResourceHandleInfo::ResourceHandleInfo((ReacquireResourceWorkItem *)((char *)this + 32));
  *(_QWORD *)(v2 + 16) = 0LL;
  result = (ReacquireResourceWorkItem *)v2;
  *(_DWORD *)(v2 + 488) = 0;
  return result;
}
