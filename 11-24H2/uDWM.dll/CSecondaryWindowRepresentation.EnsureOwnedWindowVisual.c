/*
 * XREFs of ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?CreateCVIForAnimation@CSecondaryWindowRepresentation@@QEAAPEAVCCachedVisualImageProxy@@_N@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 */

__int64 __fastcall CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(CSecondaryWindowRepresentation *this)
{
  unsigned __int32 v1; // edi
  CMILRefCountBase *v2; // rbx
  signed __int32 v4; // eax
  CMILRefCountBase *v5; // rsi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  CMILRefCountBase *v9; // [rsp+50h] [rbp+8h] BYREF
  CMILRefCountBase *v10; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
    v4 = CContainerVisual::Create((CBaseObject ***)&v10);
    v5 = v10;
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xC5u, 0LL);
    }
    else
    {
      v6 = CRenderDataVisual::Create(&v9);
      v1 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xC6u, 0LL);
        v2 = v9;
      }
      else
      {
        v2 = v9;
        v7 = CContainerVisual::AddChild(v5, (CMILRefCountBase ***)v9);
        v1 = v7;
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xC7u, 0LL);
        }
        else
        {
          *((_QWORD *)this + 6) = v5;
          if ( v5 )
          {
            CMILRefCountBase::AddRef(v5);
          }
          *((_QWORD *)this + 7) = v2;
          if ( v2 )
          {
            CMILRefCountBase::AddRef(v2);
          }
          CSecondaryWindowRepresentation::SetDirtyFlags(this, 4);
          CSecondaryWindowRepresentation::SetDirtyFlags(this, 16);
          CSecondaryWindowRepresentation::OnWindowOffsetUpdated(this);
        }
      }
    }
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
    if ( v2 )
    {
      CBaseObject::Release(v2);
    }
  }
  return v1;
}
