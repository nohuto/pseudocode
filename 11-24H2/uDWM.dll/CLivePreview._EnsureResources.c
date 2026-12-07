/*
 * XREFs of ?_EnsureResources@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Initialize@CLivePreview@@MEAAJXZ
 * Callees:
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?CreateDoubleResourceProxy@CCompositor@@QEAAJPEAPEAVCDoubleResourceProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_EnsureResources(CLivePreview *this)
{
  signed __int32 DoubleResourceProxy; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax

  DoubleResourceProxy = CCompositor::CreateDoubleResourceProxy(
                          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                          (CResourceProxy **)this + 50);
  v3 = DoubleResourceProxy;
  if ( DoubleResourceProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DoubleResourceProxy, 0x60Bu, 0LL);
  }
  else
  {
    v4 = CCompositor::CreateDoubleResourceProxy(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           (CResourceProxy **)this + 51);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x60Cu, 0LL);
    }
    else
    {
      v5 = CContainerVisual::Create((CBaseObject ***)this + 52);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x60Eu, 0LL);
      }
      else
      {
        v6 = CContainerVisual::Create((CBaseObject ***)this + 53);
        v3 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x60Fu, 0LL);
        }
        else
        {
          v7 = CContainerVisual::Create((CBaseObject ***)this + 54);
          v3 = v7;
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x610u, 0LL);
          }
          else
          {
            v8 = CRenderDataVisual::Create((struct CRenderDataVisual **)this + 55);
            v3 = v8;
            if ( v8 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x611u, 0LL);
            }
          }
        }
      }
    }
  }
  return v3;
}
