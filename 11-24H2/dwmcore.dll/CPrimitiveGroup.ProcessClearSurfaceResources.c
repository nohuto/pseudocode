/*
 * XREFs of ?ProcessClearSurfaceResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_CLEARSURFACERESOURCES@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ReleaseSurfaceResources@CPrimitiveGroup@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::ProcessClearSurfaceResources(
        CPrimitiveGroup *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_CLEARSURFACERESOURCES *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(CResource *, unsigned int, CMaskBrush *); // rax

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, struct CResourceTable *, const struct tagMILCMD_PRIMITIVEGROUP_CLEARSURFACERESOURCES *))(*(_QWORD *)v4 + 8LL))(
      v4,
      a2,
      a3);
    *((_QWORD *)this + 16) = 0LL;
    v5 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
    if ( v5 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(this, 5u, 0LL);
    }
    else
    {
      ((void (__fastcall *)(CPrimitiveGroup *, __int64))v5)(this, 5LL);
    }
  }
  CPrimitiveGroup::ReleaseSurfaceResources(this);
  return 0LL;
}
