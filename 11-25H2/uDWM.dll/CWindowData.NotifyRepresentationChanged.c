/*
 * XREFs of ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GDISurfaceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnThumbnailAdded@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowData::NotifyRepresentationChanged(CWindowData *this)
{
  unsigned __int32 v1; // edi
  __int64 v3; // r10
  __int64 v4; // rbx
  CSecondaryWindowRepresentation **v5; // rsi
  signed __int32 v6; // eax
  void *v7[3]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-10h]

  v1 = 0;
  if ( *((_DWORD *)this + 130) )
  {
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v7, 0LL, 0);
    if ( (int)DynArrayImpl<0>::AddMultipleAndSet((__int64)v7, 8u, *(_DWORD *)(v3 + 520), *(_QWORD *)(v3 + 496)) >= 0 )
    {
      v4 = 0LL;
      v5 = (CSecondaryWindowRepresentation **)v7[0];
      while ( (unsigned int)v4 < v8 )
      {
        v6 = CSecondaryWindowRepresentation::OnRepresentationUpdated(v5[v4]);
        v1 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x541u, 0LL);
          break;
        }
        v4 = (unsigned int)(v4 + 1);
      }
    }
    DynArrayImpl<0>::~DynArrayImpl<0>(v7);
  }
  return v1;
}
