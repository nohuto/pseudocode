/*
 * XREFs of ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 * Callers:
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceProxy@@PEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::CreateRootVisualForDesktop(CWindowList *this, struct CDesktop *a2)
{
  CMILRefCountBase *v3; // r14
  CMILRefCountBase *v4; // rdi
  signed __int32 v6; // eax
  CMILRefCountBase *v7; // rsi
  unsigned __int32 v8; // ebx
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  CMILRefCountBase *v16; // rcx
  CMILRefCountBase *v18; // [rsp+30h] [rbp-10h] BYREF
  CMILRefCountBase *v19; // [rsp+38h] [rbp-8h] BYREF
  CMILRefCountBase *v20; // [rsp+90h] [rbp+50h] BYREF
  CMILRefCountBase *v21; // [rsp+98h] [rbp+58h] BYREF

  v19 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v6 = CContainerVisual::Create((CBaseObject ***)&v19);
  v7 = v19;
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x8C7u, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CMILRefCountBase *))(*(_QWORD *)v19 + 88LL))(v19);
    v9 = CRenderDataVisual::Create(&v21);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x8CDu, 0LL);
      v4 = v21;
    }
    else
    {
      v4 = v21;
      if ( *((_QWORD *)this + 12)
        && (v21 = 0LL, GetDesktopID(2LL, (__int64)&v21), *(CMILRefCountBase **)a2 == v21)
        && (v10 = CVisual::SetBlurredWallpaperSurface(
                    (CVisualProxy **)v4,
                    *((struct CResourceProxy **)this + 12),
                    (const struct tagRECT *)((char *)this + 104)),
            v8 = v10,
            v10 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x8DAu, 0LL);
      }
      else
      {
        v11 = CDesktopWindowReplacement::Create(&v18);
        v8 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x8E0u, 0LL);
        }
        else
        {
          v12 = CMagnifierControl::Create(v7, v4, &v20);
          v8 = v12;
          if ( v12 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x8E5u, 0LL);
            v3 = v20;
          }
          else
          {
            v3 = v20;
            v13 = CContainerVisual::AddChild(v7, *((CMILRefCountBase ****)v20 + 4));
            v8 = v13;
            if ( v13 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x8EAu, 0LL);
            }
            else
            {
              v14 = (*(__int64 (__fastcall **)(CMILRefCountBase *))(*(_QWORD *)v7 + 48LL))(v7);
              v8 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x8EDu, 0LL);
              }
              else
              {
                v15 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
                v8 = v15;
                if ( v15 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x8EFu, 0LL);
                }
                else
                {
                  *((_QWORD *)a2 + 1) = v7;
                  CMILRefCountBase::AddRef(v7);
                  *((_QWORD *)a2 + 2) = v3;
                  CMILRefCountBase::AddRef(v3);
                  *((_QWORD *)a2 + 3) = v4;
                  if ( v4 )
                  {
                    CMILRefCountBase::AddRef(v4);
                  }
                  v16 = v18;
                  *((_QWORD *)a2 + 4) = v18;
                  if ( v16 )
                  {
                    CMILRefCountBase::AddRef(v16);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  if ( v18 )
  {
    CBaseObject::Release(v18);
  }
  return v8;
}
