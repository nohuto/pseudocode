/*
 * XREFs of ??_GReacquireResourceGroupWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResourceHandleInfo@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ReacquireResourceGroupWorkItem *__fastcall ReacquireResourceGroupWorkItem::`scalar deleting destructor'(
        ReacquireResourceGroupWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &ReacquireSaResourceWorkItem::`vftable';
  ResourceHandleInfo::~ResourceHandleInfo((ReacquireResourceGroupWorkItem *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1F0);
  }
  return this;
}
