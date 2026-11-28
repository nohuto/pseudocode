/*
 * XREFs of ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1800CD460 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     DragImageBoxPhysicalPixels @ 0x18028BFE8 (DragImageBoxPhysicalPixels.c)
 *     DragScaleFactorForMonitor @ 0x18028C0D0 (DragScaleFactorForMonitor.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     SnapDragScaleFactor @ 0x18028E630 (SnapDragScaleFactor.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall CDragDropHelper::RescaleDragImageForMonitor(CDragDropHelper *this, const struct tagPOINT *a2)
{
  HMONITOR v4; // rax
  unsigned int v5; // eax
  int v6; // eax
  int v7; // edi
  struct tagSIZE v8; // [rsp+20h] [rbp-28h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 20) )
  {
    if ( *((_DWORD *)this + 46) )
    {
      if ( !*((_DWORD *)this + 49) )
      {
        if ( *((_QWORD *)this + 11) )
        {
          if ( *((int *)this + 52) > 0 )
          {
            Point = *a2;
            GetCursorPos(&Point);
            v4 = MonitorFromPoint(Point, 2u);
            if ( v4 != *((HMONITOR *)this + 25) )
            {
              *((_QWORD *)this + 25) = v4;
              v5 = DragScaleFactorForMonitor((__int64)v4);
              v6 = SnapDragScaleFactor(v5);
              v7 = v6;
              if ( v6 != *((_DWORD *)this + 52) )
              {
                v8.cx = DragImageBoxPhysicalPixels(v6);
                v8.cy = v8.cx;
                if ( !CDragDropHelper::QueueExtractionThread(this, (LPSTREAM *)&v8, v7, 1) )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xCDD,
                    (int)"shell\\shell32\\dragdrop.cpp",
                    (const char *)0x80004005LL);
              }
            }
          }
        }
      }
    }
  }
}
