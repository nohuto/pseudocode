/*
 * XREFs of ?ProcessUpdate@CCombinedGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMBINEDGEOMETRY@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifiers@CCombinedGeometry@@QEAAJPEAVCResourceTable@@@Z
 *     ?UnRegisterNotifiers@CCombinedGeometry@@UEAAXXZ
 */

__int64 __fastcall CCombinedGeometry::ProcessUpdate(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMBINEDGEOMETRY *a3)
{
  unsigned int v6; // edx
  __int64 Resource; // rax
  struct CResourceTable *v8; // rdx
  __int64 v9; // rax
  signed __int32 v10; // esi
  unsigned int v12; // eax

  CCombinedGeometry::UnRegisterNotifiers(this);
  *((_DWORD *)this + 40) = *((_DWORD *)a3 + 2);
  v6 = *((_DWORD *)a3 + 3);
  if ( v6 )
  {
    Resource = CResourceTable::GetResource((__int64)a2, v6, 0x41u);
    this[21] = (struct CResource *)Resource;
    if ( !Resource )
    {
      v10 = -2003303421;
      v12 = 97;
      goto LABEL_9;
    }
  }
  else
  {
    this[21] = 0LL;
  }
  v8 = (struct CResourceTable *)*((unsigned int *)a3 + 4);
  if ( (_DWORD)v8 )
  {
    v9 = CResourceTable::GetResource((__int64)a2, (unsigned int)v8, 0x41u);
    this[22] = (struct CResource *)v9;
    if ( v9 )
    {
      goto LABEL_5;
    }
    v10 = -2003303421;
    v12 = 115;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v12, 0LL);
    CCombinedGeometry::UnRegisterNotifiers(this);
    goto LABEL_6;
  }
  this[22] = 0LL;
LABEL_5:
  v10 = CCombinedGeometry::RegisterNotifiers(this, v8);
  if ( v10 < 0 )
  {
    v12 = 124;
    goto LABEL_9;
  }
LABEL_6:
  CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
  return (unsigned int)v10;
}
