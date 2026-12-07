/*
 * XREFs of ?ProcessUpdate@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessAppend@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 *     ?RegisterNNotifiersInternal@CResource@@AEAAJPEAPEAV1@_K@Z
 *     ?UnmarshalResourceArray@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAV1@PEAVCResourceTable@@_N@Z
 *     ?UnRegisterNotifiers@CGeometryGroup@@UEAAXXZ
 */

__int64 __fastcall CGeometryGroup::ProcessUpdate(
        CGeometryGroup *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_GEOMETRYGROUP *a3,
        unsigned int *a4,
        unsigned int a5)
{
  unsigned int v9; // r8d
  int v10; // eax
  struct CResource **v11; // rdx
  signed __int32 v12; // edi
  signed __int32 v13; // eax
  unsigned int v14; // eax
  struct CResource **v16; // [rsp+70h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 3) )
  {
    v12 = CGeometryGroup::ProcessAppend(this, a2, a3, a4, a5);
    if ( v12 < 0 )
    {
      v14 = 244;
      goto LABEL_8;
    }
  }
  else
  {
    CGeometryGroup::UnRegisterNotifiers(this);
    v9 = *((_DWORD *)a3 + 2);
    v16 = 0LL;
    v10 = CResource::UnmarshalResourceArray(a4, a5, v9, 0x41u, (unsigned int *)this + 40, (void **)&v16, (__int64)a2, 0);
    v11 = v16;
    v12 = v10;
    *((_QWORD *)this + 21) = v16;
    if ( v10 < 0 )
    {
      v14 = 237;
      goto LABEL_8;
    }
    v13 = CResource::RegisterNNotifiersInternal(this, v11, *((unsigned int *)this + 40));
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x168u, 0LL);
      v14 = 240;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v14, 0LL);
      CGeometryGroup::UnRegisterNotifiers(this);
    }
  }
  CGeometry::NotifyOnChanged((__int64)this, 0, 0LL);
  return (unsigned int)v12;
}
