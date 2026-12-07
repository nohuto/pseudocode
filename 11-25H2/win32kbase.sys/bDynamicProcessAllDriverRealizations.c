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

__int64 __fastcall bDynamicProcessAllDriverRealizations(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  bool v8; // si
  __int64 i; // rcx
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 j; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  BRUSH *v18; // rcx
  unsigned int v19; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  int (*v23)(void); // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rbx
  void (__fastcall *v27)(__int64); // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  __int64 v32; // [rsp+78h] [rbp+48h] BYREF
  __int64 v33; // [rsp+88h] [rbp+58h] BYREF

  v31 = 0LL;
  v32 = 0LL;
  v5 = a2;
  v33 = a1;
  v7 = 1;
  v8 = _bittest((const signed __int32 *)(a1 + 2112), 0x10u)
    && a2
    && _bittest((const signed __int32 *)(a2 + 2112), 0x10u);
  for ( i = 0LL; ; i = v10 )
  {
    LOBYTE(a2) = 5;
    v10 = HmgSafeNextObjt(i, a2, &v31, a4);
    if ( !v10 )
    {
      break;
    }
    if ( *(_QWORD *)(v31 + 48) == a1
      && (*(_DWORD *)(v31 + 112) & 0x800000) != 0
      && !*(_QWORD *)(v31 + 560)
      && *(_QWORD *)(v31 + 40)
      && (a3 || (*(_DWORD *)(v31 + 116) & 1) == 0)
      && (!v8 || (*(_DWORD *)(v31 + 116) & 4) == 0) )
    {
      v7 &= -(pProcessDfbSurfaces2(v31, 0LL, 0LL, 1LL, v5) != 0);
    }
  }
  vDynamicConvertNewSurfaceDCs(a1, 0LL);
  if ( v7 )
  {
    if ( *(_QWORD *)(v33 + 3024) )
    {
      v23 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 24) + 1864LL);
      if ( v23 )
      {
        if ( v23() >= 0 )
        {
          v26 = v33;
          v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v11, v25, v14) + 24);
          v27 = *(void (__fastcall **)(__int64))(v11 + 1872);
          if ( v27 )
          {
            v27(v26);
          }
        }
      }
    }
    for ( j = 0LL; ; j = v19 )
    {
      LOBYTE(v11) = 16;
      v19 = HmgSafeNextObjt(j, v11, &v32, v14);
      if ( !v19 )
      {
        break;
      }
      v16 = v32;
      *(_DWORD *)(v32 + 112) = -1;
      *(_DWORD *)(v16 + 44) = BRUSH::ulGlobalBrushUnique(v18, v17, v20, v21);
    }
    if ( *(_QWORD *)(a1 + 1512) && (int)IsPDEVOBJ_bDisableHalftoneSupported((__int64)v18, v17, v20, v21) >= 0 )
    {
      PDEVOBJ_bDisableHalftoneWrap((__int64)&v33, v28, v29, v30);
    }
  }
  return v7;
}
