/*
 * XREFs of ?Initialize@CScrollAnimation@@IEAAJPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 * Callers:
 *     ?Initialize@CInteractionTrackerPositionAnimation@@QEAAJPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 *     ?Initialize@CInteractionTrackerScaleAnimation@@QEAAJPEAVCInteractionTrackerBase@@@Z
 * Callees:
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ?InsertMaskElement@VectorSubchannelMaskInfo@@QEAAJE@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CScrollAnimation::Initialize(__int64 a1, int *a2, int a3)
{
  int v4; // edi
  signed __int32 WeakReference; // eax
  char v8; // al
  int v9; // edx
  int v10; // edx
  int v11; // r9d
  signed __int32 v12; // eax
  unsigned __int32 v13; // edi
  signed __int32 inserted; // eax
  signed __int32 v15; // eax
  int v17; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v18; // [rsp+44h] [rbp-14h]
  unsigned __int8 v19; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  struct IUnknownWeakRef *v21; // [rsp+78h] [rbp+20h] BYREF

  v17 = 1;
  v4 = 0;
  v18 = 0;
  v19 = 0;
  v21 = 0LL;
  WeakReference = CResource::GetWeakReference((CResource *)a2, &v21);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  *(_QWORD *)(a1 + 296) = v21;
  *(_DWORD *)(a1 + 284) = a3;
  v8 = (*(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 66LL);
  v9 = *(_DWORD *)(a1 + 284);
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v11 = v8 != 0 ? 69 : 2;
    }
    else
    {
      v4 = 1;
      inserted = VectorSubchannelMaskInfo::InsertMaskElement((VectorSubchannelMaskInfo *)&v17, 1);
      if ( inserted < 0 )
      {
        ModuleFailFastForHRESULT(inserted, retaddr);
      }
    }
  }
  else
  {
    v4 = 1;
    v15 = VectorSubchannelMaskInfo::InsertMaskElement((VectorSubchannelMaskInfo *)&v17, 0);
    if ( v15 < 0 )
    {
      ModuleFailFastForHRESULT(v15, retaddr);
    }
  }
  v12 = CBaseExpression::SetTarget(a1, a2[20], (volatile signed __int64 *)a2, v11, 0x12u, v4, v18, v19);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x76u, 0LL);
    CScrollAnimation::Stop((CScrollAnimation *)a1);
  }
  else
  {
    (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)a2 + 544LL))(a2, a1);
    *(_BYTE *)(a1 + 312) |= 1u;
    return 0;
  }
  return v13;
}
