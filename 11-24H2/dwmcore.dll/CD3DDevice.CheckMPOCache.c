/*
 * XREFs of ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callers:
 *     ?CheckMultiplaneOverlaySupport@CDDisplaySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ??$iter_swap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@0@0@Z
 *     ?IsEqual@PlaneInfo@CCheckMPOCache@@QEBA_NAEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@@Z
 */

char __fastcall CD3DDevice::CheckMPOCache(
        CD3DDevice *this,
        const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *a2,
        __int64 a3,
        bool *a4)
{
  __int64 v5; // rbp
  __int64 *v8; // rbx
  _QWORD *v9; // r14
  __int64 i; // rsi
  __int64 *v11; // rdx

  v5 = (unsigned int)a3;
  if ( !*((_BYTE *)this + 1757) )
  {
    ++*((_QWORD *)this + 214);
    *((_BYTE *)this + 1757) = 1;
  }
  v8 = (__int64 *)*((_QWORD *)this + 212);
  do
  {
LABEL_4:
    if ( v8 == *((__int64 **)this + 211) )
    {
      return 0;
    }
    v9 = (_QWORD *)*--v8;
  }
  while ( v5 != 0x86BCA1AF286BCA1BuLL * ((__int64)(*(_QWORD *)(*v8 + 8) - *(_QWORD *)*v8) >> 2) );
  for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
  {
    if ( !CCheckMPOCache::PlaneInfo::IsEqual(
            (CCheckMPOCache::PlaneInfo *)(*v9 + 76LL * (unsigned int)i),
            (const struct DWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO *)((char *)a2 + 144 * i)) )
    {
      goto LABEL_4;
    }
  }
  *(_QWORD *)(*v8 + 480) = *((_QWORD *)this + 214);
  *a4 = *(_BYTE *)(*v8 + 488);
  v11 = (__int64 *)(*((_QWORD *)this + 212) - 8LL);
  if ( v8 != v11 )
  {
    std::iter_swap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>>(
      v8,
      v11,
      a3,
      (__int64)a4);
  }
  return 1;
}
