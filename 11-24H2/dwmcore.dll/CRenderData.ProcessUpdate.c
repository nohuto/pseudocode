/*
 * XREFs of ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddBlockData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?CheckPrimitives@CRenderData@@AEAAJXZ
 *     ?DestroyRenderData@CRenderData@@AEAAXXZ
 *     ?GetHandles@CRenderData@@AEAAJPEAVCResourceTable@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Reset@CDataStreamWriter@@QEAAXXZ
 */

__int64 __fastcall CRenderData::ProcessUpdate(
        void **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERDATA *a3,
        const void *a4,
        unsigned int a5)
{
  int Handles; // esi
  int v10; // eax
  DWORD v12; // r9d
  unsigned int v13; // eax

  Handles = 0;
  CRenderData::DestroyRenderData((CRenderData *)this);
  v10 = *((_DWORD *)a3 + 2);
  if ( !v10 )
  {
    goto LABEL_2;
  }
  if ( a5 != v10 )
  {
    Handles = -2003303421;
    v13 = 88;
    v12 = -2003303421;
    goto LABEL_10;
  }
  CDataStreamWriter::Reset(this + 9);
  Handles = CDataStreamWriter::AddBlockData((CDataStreamWriter *)(this + 9), a4, a5);
  v12 = Handles;
  if ( Handles < 0 )
  {
    v13 = 93;
    goto LABEL_10;
  }
  Handles = CRenderData::GetHandles((CRenderData *)this, a2);
  v12 = Handles;
  if ( Handles < 0 )
  {
    v13 = 97;
    goto LABEL_10;
  }
  Handles = CRenderData::CheckPrimitives((__int64 **)this);
  v12 = Handles;
  if ( Handles < 0 )
  {
    v13 = 101;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v13, 0LL);
    CRenderData::DestroyRenderData((CRenderData *)this);
    return (unsigned int)Handles;
  }
LABEL_2:
  *((_BYTE *)this + 296) = 1;
  CResource::NotifyOnChanged((CResource *)this, 0, 0LL);
  return (unsigned int)Handles;
}
