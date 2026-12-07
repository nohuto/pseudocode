/*
 * XREFs of ?ProcessSetFilterList@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETFILTERLIST@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$UnRegisterNotifier@VCVisualGroup@@@CResource@@QEAAXAEAV?$com_ptr_t@VCVisualGroup@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessSetFilterList(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_SETFILTERLIST *a3)
{
  unsigned __int32 v4; // edi
  unsigned int v5; // edx
  struct CResource *v6; // rbx
  __int64 Resource; // rax
  CResource **v9; // rsi
  CResource *v10; // rcx
  signed __int32 v12; // eax

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  v6 = 0LL;
  if ( v5 )
  {
    Resource = CResourceTable::GetResource((__int64)a2, v5, 0xB7u);
    v6 = (struct CResource *)Resource;
    if ( Resource )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(Resource + 8));
    }
  }
  v9 = this + 368;
  if ( v6 != this[368] )
  {
    v12 = CResource::RegisterNotifier((CResource *)this, v6);
    v4 = v12;
    if ( v12 >= 0 )
    {
      CResource::UnRegisterNotifier<CVisualGroup>((CResource *)this, this + 368);
      v10 = *v9;
      *v9 = v6;
      if ( !v10 )
      {
        return v4;
      }
      goto LABEL_7;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x144u, 0LL);
  }
  if ( v6 )
  {
    v10 = v6;
LABEL_7:
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v10);
  }
  return v4;
}
