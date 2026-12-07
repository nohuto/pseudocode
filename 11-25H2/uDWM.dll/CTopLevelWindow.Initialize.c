/*
 * XREFs of ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callers:
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CTopLevelAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 */

__int64 __fastcall CTopLevelWindow::Initialize(CBaseObject **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  CMILRefCountBase ****v4; // rsi
  signed __int32 v5; // eax
  CMILRefCountBase ****v6; // r12
  signed __int32 v7; // eax
  struct CVisual **v8; // rbp
  signed __int32 v9; // eax
  CMILRefCountBase ****v10; // r13
  signed __int32 v11; // eax
  CMILRefCountBase ****v12; // r14
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  CMILRefCountBase ****v15; // r15
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  CMILRefCountBase ***v26; // rcx
  struct _MARGINS v28; // [rsp+30h] [rbp-38h] BYREF
  CMILRefCountBase ****v29; // [rsp+78h] [rbp+10h]

  v2 = CContainerVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xD1u, 0LL);
  }
  else if ( ((_BYTE)this[25] & 8) == 0 )
  {
    v4 = (CMILRefCountBase ****)(this + 27);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 27);
    v5 = CWindowBackgroundTreatmentVisual::Create(this + 27);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xD5u, 0LL);
    }
    else
    {
      v6 = (CMILRefCountBase ****)(this + 28);
      v7 = CWindowBorder::Create(this + 28);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xD6u, 0LL);
      }
      else
      {
        v8 = this + 29;
        v9 = CCanvasVisual::Create((CBaseObject ***)this + 29);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xD7u, 0LL);
        }
        else
        {
          v10 = (CMILRefCountBase ****)(this + 30);
          v11 = CCanvasVisual::Create((CBaseObject ***)this + 30);
          v3 = v11;
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xD8u, 0LL);
          }
          else
          {
            v12 = (CMILRefCountBase ****)(this + 31);
            v13 = CCanvasVisual::Create((CBaseObject ***)this + 31);
            v3 = v13;
            if ( v13 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xD9u, 0LL);
            }
            else
            {
              v29 = (CMILRefCountBase ****)(this + 68);
              v14 = CCanvasVisual::Create((CBaseObject ***)this + 68);
              v3 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xDAu, 0LL);
              }
              else
              {
                v15 = (CMILRefCountBase ****)(this + 69);
                v16 = CCanvasVisual::Create((CBaseObject ***)this + 69);
                v3 = v16;
                if ( v16 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xDBu, 0LL);
                }
                else
                {
                  v17 = CTopLevelAtlasedRectsVisual::Create(this + 33);
                  v3 = v17;
                  if ( v17 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xDCu, 0LL);
                  }
                  else
                  {
                    v18 = CContainerVisual::AddChild((CContainerVisual *)this, *v4);
                    v3 = v18;
                    if ( v18 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0xDEu, 0LL);
                    }
                    else
                    {
                      v19 = CContainerVisual::AddChild((CContainerVisual *)*v4, *v6);
                      v3 = v19;
                      if ( v19 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xDFu, 0LL);
                      }
                      else
                      {
                        v20 = CWindowBorder::SetContent((struct CVisual **)*v6, *v8);
                        v3 = v20;
                        if ( v20 < 0 )
                        {
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xE0u, 0LL);
                        }
                        else
                        {
                          v21 = CContainerVisual::AddChild(*v8, *v10);
                          v3 = v21;
                          if ( v21 < 0 )
                          {
                            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0xE1u, 0LL);
                          }
                          else
                          {
                            v22 = CContainerVisual::AddChild((CContainerVisual *)*v10, *v12);
                            v3 = v22;
                            if ( v22 < 0 )
                            {
                              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0xE2u, 0LL);
                            }
                            else
                            {
                              v23 = CContainerVisual::AddChild((CContainerVisual *)*v12, (CMILRefCountBase ***)this[33]);
                              v3 = v23;
                              if ( v23 < 0 )
                              {
                                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0xE3u, 0LL);
                              }
                              else
                              {
                                v24 = CContainerVisual::AddChild((CContainerVisual *)*v12, *v15);
                                v3 = v24;
                                if ( v24 < 0 )
                                {
                                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xE4u, 0LL);
                                }
                                else
                                {
                                  v25 = CContainerVisual::AddChild((CContainerVisual *)*v15, *v29);
                                  v3 = v25;
                                  if ( v25 < 0 )
                                  {
                                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xE5u, 0LL);
                                  }
                                  else
                                  {
                                    v26 = *v29;
                                    v28 = 0LL;
                                    CVisual::SetInsetFromParent((struct _MARGINS *)v26, &v28);
                                    CVisual::SetInsetFromParent((struct _MARGINS *)this[33], &v28);
                                    *((_DWORD *)*v15 + 32) = -1;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
