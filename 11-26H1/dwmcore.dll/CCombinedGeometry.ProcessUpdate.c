/*
 * XREFs of ?ProcessUpdate@CCombinedGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMBINEDGEOMETRY@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCombinedGeometry::ProcessUpdate(
        CCombinedGeometry *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMBINEDGEOMETRY *a3)
{
  unsigned int v5; // edx
  struct CResource *Resource; // rax
  __int64 v8; // rdx
  unsigned int v10; // edx
  struct CResource *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 40) = *((_DWORD *)a3 + 2);
  v5 = *((_DWORD *)a3 + 3);
  Resource = 0LL;
  if ( v5 )
  {
    Resource = (struct CResource *)CResourceTable::GetResource((__int64)a2, v5, 0x37u);
    if ( !Resource )
    {
      v8 = 22LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\marshal_generated_global.cpp",
        (const char *)0x88980403LL);
      return 2291663875LL;
    }
  }
  CResource::ReplaceNotifier<CSceneMaterialInput>(this, (struct CResource **)this + 21, Resource);
  v10 = *((_DWORD *)a3 + 4);
  v11 = 0LL;
  if ( v10 )
  {
    v11 = (struct CResource *)CResourceTable::GetResource((__int64)a2, v10, 0x37u);
    if ( !v11 )
    {
      v8 = 33LL;
      goto LABEL_4;
    }
  }
  CResource::ReplaceNotifier<CSceneMaterialInput>(this, (struct CResource **)this + 22, v11);
  CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
  return 0LL;
}
