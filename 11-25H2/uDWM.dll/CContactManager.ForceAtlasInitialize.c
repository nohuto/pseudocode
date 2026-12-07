/*
 * XREFs of ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 * Callers:
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CTransitionWindowSnapshot@@SAJPEBUtagRECT@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContactManager::ForceAtlasInitialize(CContactManager *this, unsigned __int64 a2)
{
  struct CVisual *v2; // rsi
  int v3; // eax
  CContainerVisual *v4; // rbx
  int v5; // eax
  CContactManager *v6; // rcx
  CMILRefCountBase ***v7; // rdi
  int v8; // eax
  struct CVisualProxy **v9; // r14
  int v10; // eax
  CContactManager *v11; // rcx
  struct CVisual *v12; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v13; // [rsp+28h] [rbp-18h] BYREF
  struct tagPOINT v14; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  CVisual *v16; // [rsp+80h] [rbp+40h] BYREF
  CBaseObject *v17; // [rsp+88h] [rbp+48h] BYREF

  v15 = a2;
  v14 = (struct tagPOINT)this;
  if ( a2 == -1LL )
  {
    GetDesktopID(1LL, (__int64)&v15);
  }
  v14 = 0LL;
  v16 = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  v13.left = 0;
  v13.top = 0;
  v12 = 0LL;
  v13.right = 50;
  v13.bottom = 50;
  v3 = CContainerVisual::Create((CBaseObject ***)&v14);
  v4 = (CContainerVisual *)v14;
  if ( v3 >= 0 )
  {
    v5 = CContainerVisual::Create((CBaseObject ***)&v16);
    v7 = (CMILRefCountBase ***)v16;
    if ( v5 >= 0 && (int)CContactManager::AddToTouchNode(v6, v15, (CMILRefCountBase ***)v4) >= 0 )
    {
      CContainerVisual::AddChild(v4, v7);
      v14.x = -32000;
      v14.y = -32000;
      CVisual::SetOffset((struct tagPOINT *)v7, &v14);
      v8 = CreateTouchVisual<CDirectTouchVisual>(v15, &v17);
      v9 = (struct CVisualProxy **)v17;
      if ( v8 >= 0 )
      {
        CContainerVisual::AddChild((CContainerVisual *)v7, (CMILRefCountBase ***)v17);
        CDirectTouchVisual::StartHold((__int64)v9, &v14, &v13);
        v10 = CTransitionWindowSnapshot::Create(&v13, (struct CVisual *)v7, &v12);
        v2 = v12;
        if ( v10 >= 0 )
        {
          *((_DWORD *)v12 + 74) = 0;
          *((_DWORD *)v2 + 75) = 0;
          *((_DWORD *)v2 + 76) = 1;
          *((_DWORD *)v2 + 77) = 1;
          CContainerVisual::AddChild(v4, (CMILRefCountBase ***)v2);
          (*(void (__fastcall **)(CContainerVisual *))(*(_QWORD *)v4 + 48LL))(v4);
          CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        }
        CContainerVisual::RemoveChild((CContainerVisual *)v7, v9);
      }
      CContainerVisual::RemoveChild(v4, (struct CVisualProxy **)v7);
      CContactManager::RemoveFromTouchNode(v11, v15, (struct CVisualProxy **)v4);
      if ( v9 )
      {
        CBaseObject::Release((CBaseObject *)v9);
      }
      if ( v2 )
      {
        CBaseObject::Release(v2);
      }
    }
    if ( v7 )
    {
      CBaseObject::Release((CBaseObject *)v7);
    }
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
}
