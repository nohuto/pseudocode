/*
 * XREFs of ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 * Callers:
 *     ?RegisterIconicRepresentation@CIconicBitmapRegistry@@QEAAJPEAVCWindowIconic@@PEAW4IconicRepresentationType@@@Z
 * Callees:
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::_RegisterIconicRepresentation(
        CIconicBitmapRegistry *this,
        HWND *a2,
        HWND a3,
        __int64 a4,
        bool a5,
        bool a6,
        bool a7,
        bool a8,
        enum IconicRepresentationType *a9)
{
  unsigned __int32 v9; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  signed __int32 v16; // eax

  v9 = 0;
  if ( a6 )
  {
    *(_DWORD *)a9 = 2;
  }
  else if ( !(_BYTE)a4 || a5 )
  {
    *(_DWORD *)a9 = 0;
  }
  else
  {
    *(_DWORD *)a9 = 1;
    if ( !a7 )
    {
      v16 = CIconicBitmapRegistry::RequestBitmap(this, a2, 1);
      v9 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xBCu, 0LL);
        return v9;
      }
      goto LABEL_4;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
LABEL_4:
  if ( (unsigned __int64)a2 <= 0xFFFFFFFFFFFFFFFDuLL && a8 != (*(_DWORD *)a9 == 2) )
  {
    CIconicBitmapRegistry::RegisterBitmapInUse(this, (struct CWindowData *)a2);
  }
  v13 = *(unsigned int *)a9;
  if ( !(_DWORD)v13 )
  {
    goto LABEL_15;
  }
  v13 = (unsigned int)(v13 - 1);
  if ( !(_DWORD)v13 )
  {
    v14 = 5LL;
    goto LABEL_9;
  }
  if ( (_DWORD)v13 == 1 )
  {
    v14 = 6LL;
  }
  else
  {
LABEL_15:
    v14 = 4LL;
  }
LABEL_9:
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(v13, &UdwmSelectIconicRepresentation_Info, v14, a3);
  }
  if ( IsWindowTab((struct CWindowData *)a2) && !a6 && *(_DWORD *)a9 == 1 )
  {
    *(_DWORD *)a9 = 0;
  }
  return v9;
}
