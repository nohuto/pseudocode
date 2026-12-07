/*
 * XREFs of ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@AEAAXXZ
 * Callees:
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::IsCursorScaledByHardware(COverlayContext *this)
{
  __int64 v3; // rdi
  int *v4; // rax
  int v5; // ecx
  const struct CMonitorTransform *MonitorTransform; // rax
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 19088) )
  {
    if ( !*((_BYTE *)this + 19089) || !*((_BYTE *)this + 19566) && (*((_BYTE *)this + 18976) & 4) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v3 = *((_QWORD *)this + 1585);
    if ( *((_QWORD *)this + 1586) - v3 != 392
      || *(_DWORD *)(v3 + 376)
      || (*(_BYTE *)(v3 + 32) & 4) == 0
      && (!*((_BYTE *)this + 19566)
       || (v4 = (int *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 40LL))(
                         *(_QWORD *)this + 8LL,
                         &v8),
           v7[0] = 0,
           v7[1] = 0,
           v5 = *v4,
           LODWORD(v4) = v4[1],
           v7[2] = v5,
           v7[3] = (_DWORD)v4,
           TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEquivalentTo((_DWORD *)(v3 + 52), v7))
       && *(_DWORD *)(v3 + 44) - *(_DWORD *)(v3 + 36) == *(_DWORD *)(v3 + 60) - *(_DWORD *)(v3 + 52)
       && *(_DWORD *)(v3 + 48) - *(_DWORD *)(v3 + 40) == *(_DWORD *)(v3 + 64) - *(_DWORD *)(v3 + 56)) )
    {
      if ( !*((_QWORD *)this + 2437) )
      {
        return 0;
      }
      MonitorTransform = COverlayContext::GetMonitorTransform(this);
      if ( !*((_BYTE *)MonitorTransform + 290) )
      {
        return *((_BYTE *)MonitorTransform + 293) != 0;
      }
    }
  }
  return 1;
}
