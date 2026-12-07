/*
 * XREFs of bDynamicProcessAllDriverRealizations
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     bDynamicModeChange
 * Callees:
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 *     _guard_dispatch_icall
 *     HmgSafeNextObjt
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     PDEVOBJ_bDisableHalftoneWrap
 *     pProcessDfbSurfaces2
 *     vDynamicConvertNewSurfaceDCs
 */

__int64 __fastcall bDynamicProcessAllDriverRealizations(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // r14d
  bool v7; // si
  __int64 i; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 j; // rcx
  __int64 v15; // rbx
  BRUSH *v16; // rcx
  unsigned int v17; // esi
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  void (__fastcall *v25)(__int64); // rax
  __int64 v26; // [rsp+70h] [rbp+40h] BYREF
  __int64 v27; // [rsp+78h] [rbp+48h] BYREF
  __int64 v28; // [rsp+88h] [rbp+58h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v28 = a1;
  v6 = 1;
  v7 = _bittest((const signed __int32 *)(a1 + 2112), 0x10u)
    && a2
    && _bittest((const signed __int32 *)(a2 + 2112), 0x10u);
  for ( i = 0LL; ; i = v9 )
  {
    v9 = HmgSafeNextObjt(i, 5, &v26);
    if ( !v9 )
    {
      break;
    }
    if ( *(_QWORD *)(v26 + 48) == a1
      && (*(_DWORD *)(v26 + 112) & 0x800000) != 0
      && !*(_QWORD *)(v26 + 560)
      && *(_QWORD *)(v26 + 40)
      && (a3 || (*(_DWORD *)(v26 + 116) & 1) == 0)
      && (!v7 || (*(_DWORD *)(v26 + 116) & 4) == 0) )
    {
      v6 &= -(pProcessDfbSurfaces2(v26, 0, 0, 1, a2) != 0);
    }
  }
  vDynamicConvertNewSurfaceDCs(a1, 0LL);
  if ( v6 )
  {
    if ( *(_QWORD *)(v28 + 3024) )
    {
      v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 24) + 1864LL);
      if ( v19 )
      {
        if ( v19() >= 0 )
        {
          v24 = v28;
          v25 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24)
                                               + 1872LL);
          if ( v25 )
          {
            v25(v24);
          }
        }
      }
    }
    for ( j = 0LL; ; j = v17 )
    {
      v17 = HmgSafeNextObjt(j, 16, &v27);
      if ( !v17 )
      {
        break;
      }
      v15 = v27;
      *(_DWORD *)(v27 + 112) = -1;
      *(_DWORD *)(v15 + 44) = BRUSH::ulGlobalBrushUnique(v16);
    }
    if ( *(_QWORD *)(a1 + 1512) && (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
    {
      PDEVOBJ_bDisableHalftoneWrap((__int64)&v28);
    }
  }
  return v6;
}
