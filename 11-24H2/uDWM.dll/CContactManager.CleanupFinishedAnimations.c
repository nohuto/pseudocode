/*
 * XREFs of ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?IsOKToCleanup@CContactStationaryVisual@@UEAA_NXZ
 *     ?IsOKToCleanup@CFlickVisual@@UEAA_NXZ
 *     ?IsOKToCleanup@CTouchPressHoldVisual@@UEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UCStationaryAnimation@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContactManager::CleanupFinishedAnimations(CContactManager *this)
{
  signed int v2; // ebx
  signed int v3; // ebx
  signed int v4; // ebx
  __int64 v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rbp
  CContactManager *v9; // rcx
  CBaseObject *v10; // rcx
  _QWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rcx
  CContactManager *v14; // rcx
  CBaseObject *v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // rsi
  __int64 v18; // rbp
  CContactManager *v19; // rcx
  CBaseObject *v20; // rcx
  CContactManager *v21; // rcx
  CBaseObject *v22; // rcx

  v2 = *((_DWORD *)this + 36) - 1;
  if ( v2 >= 0 )
  {
    v6 = (__int64 *)((char *)this + 120);
    v7 = 24LL * v2;
    do
    {
      v8 = *(_QWORD *)(*v6 + v7 + 16);
      if ( v8 )
      {
        if ( !CContactStationaryVisual::IsOKToCleanup(*(CContactStationaryVisual **)(*v6 + v7 + 16)) )
        {
          goto LABEL_9;
        }
        CContactManager::RemoveFromTouchNode(v9, *(_QWORD *)(v8 + 248), (struct CVisualProxy **)v8);
        v10 = *(CBaseObject **)(*v6 + v7 + 16);
        if ( v10 )
        {
          CBaseObject::Release(v10);
        }
      }
      DynArray<CStationaryAnimation,0>::RemoveAt(v6, v2);
LABEL_9:
      v7 -= 24LL;
      --v2;
    }
    while ( v2 >= 0 );
  }
  v3 = *((_DWORD *)this + 44) - 1;
  if ( v3 >= 0 )
  {
    v11 = (_QWORD *)((char *)this + 152);
    v12 = 8LL * v3;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v12 + *v11);
      if ( !v13 )
      {
        goto LABEL_19;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 216LL))(v13) )
      {
        break;
      }
LABEL_20:
      v12 -= 8LL;
      if ( --v3 < 0 )
      {
        goto LABEL_3;
      }
    }
    CContactManager::RemoveFromTouchNode(
      v14,
      *(_QWORD *)(*(_QWORD *)(v12 + *v11) + 248LL),
      *(struct CVisualProxy ***)(v12 + *v11));
    v15 = *(CBaseObject **)(v12 + *v11);
    if ( v15 )
    {
      CBaseObject::Release(v15);
    }
LABEL_19:
    DynArray<CAnimationComponent *,0>::RemoveAt((__int64 *)this + 19, v3);
    goto LABEL_20;
  }
LABEL_3:
  v4 = *((_DWORD *)this + 76) - 1;
  if ( v4 >= 0 )
  {
    v16 = (_QWORD *)((char *)this + 280);
    v17 = 16LL * v4;
    while ( 1 )
    {
      v18 = *(_QWORD *)(v17 + *v16 + 8);
      if ( !v18 )
      {
        goto LABEL_27;
      }
      if ( CTouchPressHoldVisual::IsOKToCleanup(*(CTouchPressHoldVisual **)(v17 + *v16 + 8)) )
      {
        break;
      }
LABEL_28:
      v17 -= 16LL;
      if ( --v4 < 0 )
      {
        goto LABEL_4;
      }
    }
    CContactManager::RemoveFromTouchNode(v19, *(_QWORD *)(v18 + 248), (struct CVisualProxy **)v18);
    v20 = *(CBaseObject **)(v17 + *v16 + 8);
    if ( v20 )
    {
      CBaseObject::Release(v20);
    }
LABEL_27:
    DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v4);
    goto LABEL_28;
  }
LABEL_4:
  v5 = *((_QWORD *)this + 39);
  if ( v5 && CFlickVisual::IsOKToCleanup(*((CFlickVisual **)this + 39)) )
  {
    CContactManager::RemoveFromTouchNode(v21, *(_QWORD *)(v5 + 248), (struct CVisualProxy **)v5);
    v22 = (CBaseObject *)*((_QWORD *)this + 39);
    if ( v22 )
    {
      CBaseObject::Release(v22);
      *((_QWORD *)this + 39) = 0LL;
    }
  }
}
