/*
 * XREFs of ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_GetSolidFillOpacity@CAccent@@IEBAMXZ
 *     ?_RemoveBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?Create@CAccentAcrylicBlurBehind@@SAJPEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackStop@CDesktopManager@@SAXPEAVCAccent@@@Z
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?StopAnimation@CAccentTransition@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAccent::UpdateAccentPolicy(
        CAccent *this,
        const struct tagRECT *a2,
        __m128i *a3,
        struct CBaseGeometryProxy *a4)
{
  __m128i v8; // xmm6
  int v9; // ebx
  char v10; // al
  _BYTE *v11; // rbx
  CBaseObject *v12; // rcx
  int updated; // eax
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v17; // rdx
  CBaseObject *v18; // rcx
  CBaseObject *v19; // rcx
  CBaseObject *v20; // rcx
  int v21; // eax
  int v22; // eax
  float v23; // xmm2_4
  int v24; // eax
  D3DVALUE SolidFillOpacity; // xmm0_4
  int v26; // edx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  CBaseObject *v30; // rcx
  CBaseObject *v31; // rcx
  CBaseObject *v32; // rcx
  CAccent **v33; // rcx
  struct _MARGINS v34; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v36; // [rsp+70h] [rbp+8h] BYREF

  v36 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v34 = 0LL;
  CVisual::SetInsetFromParent((struct _MARGINS *)this, &v34);
  *(struct tagRECT *)((char *)this + 536) = *a2;
  if ( (a3->m128i_i8[4] & 4) != 0 )
  {
    v26 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
    v27 = 0;
    if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 97) >= 0 )
    {
      v27 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
    }
    *((_DWORD *)this + 136) = *((_DWORD *)this + 134) + v27;
    v28 = 0;
    if ( v26 >= 0 )
    {
      v28 = v26;
    }
    *((_DWORD *)this + 137) = *((_DWORD *)this + 135) + v28;
    CDesktopManager::SetBackStop(this);
  }
  v8 = *a3;
  v34 = (struct _MARGINS)v8;
  v9 = _mm_cvtsi128_si32(v8);
  if ( (unsigned int)(v9 - 2) <= 1 )
  {
    goto LABEL_3;
  }
  if ( v9 == 4 )
  {
LABEL_21:
    if ( *((_DWORD *)this + 60) == v9 )
    {
      v10 = 0;
LABEL_5:
      v11 = (char *)this + 244;
      if ( (*((_BYTE *)this + 244) & 2) != 0 && v10 )
      {
        CContainerVisual::RemoveAllChildren(this);
        v18 = (CBaseObject *)*((_QWORD *)this + 35);
        if ( v18 )
        {
          CBaseObject::Release(v18);
          *((_QWORD *)this + 35) = 0LL;
          v11 = (char *)this + 244;
        }
        v19 = (CBaseObject *)*((_QWORD *)this + 36);
        if ( v19 )
        {
          CBaseObject::Release(v19);
          *((_QWORD *)this + 36) = 0LL;
        }
        v20 = (CBaseObject *)*((_QWORD *)this + 37);
        if ( v20 )
        {
          CBaseObject::Release(v20);
          *((_QWORD *)this + 37) = 0LL;
        }
      }
      *((__m128i *)this + 15) = v8;
      *((_DWORD *)this + 78) = *((_DWORD *)this + 62);
      if ( (*v11 & 1) != 0 )
      {
        CAccent::s_clrCurrentAccentBackground = *((_DWORD *)this + 79);
      }
      v12 = (CBaseObject *)*((_QWORD *)this + 37);
      if ( (unsigned int)(*((_DWORD *)this + 60) - 3) > 1 )
      {
        if ( v12 )
        {
          CBaseObject::Release(v12);
          *((_QWORD *)this + 37) = 0LL;
        }
        CContainerVisual::RemoveAllChildren(this);
        v22 = 0;
        if ( *((_DWORD *)this + 137) - *((_DWORD *)this + 135) >= 0 )
        {
          v22 = *((_DWORD *)this + 137) - *((_DWORD *)this + 135);
        }
        v23 = (float)v22;
        v24 = 0;
        if ( *((_DWORD *)this + 136) - *((_DWORD *)this + 134) >= 0 )
        {
          v24 = *((_DWORD *)this + 136) - *((_DWORD *)this + 134);
        }
        v34.cxLeftWidth = 0;
        v34.cxRightWidth = 0;
        *(float *)&v34.cyTopHeight = (float)v24 + 0.0;
        *(float *)&v34.cyBottomHeight = v23 + 0.0;
        SolidFillOpacity = CAccent::_GetSolidFillOpacity(this);
        updated = CAccent::_UpdateSolidFill(
                    this,
                    this,
                    *((_DWORD *)this + 78),
                    (__int128 *)&v34.cxLeftWidth,
                    SolidFillOpacity);
        v14 = updated;
        if ( updated < 0 )
        {
          v17 = 1027LL;
          goto LABEL_29;
        }
      }
      else
      {
        if ( !v12 )
        {
          v21 = CAccentAcrylicBlurBehind::Create((struct CAccentAcrylicBlurBehind **)this + 37);
          v14 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1005LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
              (const char *)(unsigned int)v21);
            CGuard<CDwmCS>::~CGuard<CDwmCS>(&v36);
            return v14;
          }
        }
        (*(void (__fastcall **)(CAccent *, __int64))(*(_QWORD *)this + 24LL))(this, 4096LL);
      }
      (*(void (__fastcall **)(CAccent *, __int64))(*(_QWORD *)this + 24LL))(this, 0x4000LL);
      goto LABEL_12;
    }
LABEL_4:
    v10 = 1;
    goto LABEL_5;
  }
  if ( v9 == 5 )
  {
LABEL_3:
    if ( v9 != 4 )
    {
      goto LABEL_4;
    }
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 272) )
  {
    v33 = (CAccent **)*((_QWORD *)this + 40);
    if ( v33 )
    {
      CAccentTransition::StopAnimation(v33);
    }
    v34.cyBottomHeight = 0;
    v8 = (__m128i)v34;
  }
  if ( v9 != *((_DWORD *)this + 60)
    || _mm_cvtsi128_si32(_mm_srli_si128(v8, 4)) != *((_DWORD *)this + 61)
    || _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) != *((_DWORD *)this + 62) )
  {
    *((__m128i *)this + 16) = v8;
    *((_BYTE *)this + 272) = 1;
    updated = CAccent::StartTransition((struct CRenderDataVisual **)this);
    v14 = updated;
    if ( updated < 0 )
    {
      v17 = 959LL;
      goto LABEL_29;
    }
  }
  (*(void (__fastcall **)(CAccent *, __int64))(*(_QWORD *)this + 24LL))(this, 4096LL);
  if ( (*((_BYTE *)this + 244) & 2) != 0 )
  {
    CContainerVisual::RemoveAllChildren(this);
    v31 = (CBaseObject *)*((_QWORD *)this + 35);
    if ( v31 )
    {
      CBaseObject::Release(v31);
      *((_QWORD *)this + 35) = 0LL;
    }
    v32 = (CBaseObject *)*((_QWORD *)this + 36);
    if ( v32 )
    {
      CBaseObject::Release(v32);
      *((_QWORD *)this + 36) = 0LL;
    }
  }
  v29 = *((_QWORD *)this + 37);
  if ( v29 )
  {
    if ( *(_QWORD *)(v29 + 24) )
    {
      updated = CContainerVisual::RemoveChild(this, (struct CVisualProxy **)v29);
      v14 = updated;
      if ( updated < 0 )
      {
        v17 = 974LL;
        goto LABEL_29;
      }
    }
  }
  v30 = (CBaseObject *)*((_QWORD *)this + 37);
  if ( v30 )
  {
    CBaseObject::Release(v30);
    *((_QWORD *)this + 37) = 0LL;
  }
LABEL_12:
  if ( (*((_BYTE *)this + 244) & 0xE0) != 0 )
  {
    updated = CAccent::_EnsureBorderShadowAtlas(this);
    v14 = updated;
    if ( updated >= 0 )
    {
      (*(void (__fastcall **)(CAccent *, __int64))(*(_QWORD *)this + 24LL))(this, 2LL);
      goto LABEL_14;
    }
    v17 = 1035LL;
  }
  else
  {
    updated = CAccent::_RemoveBorderShadowAtlas(this);
    v14 = updated;
    if ( updated >= 0 )
    {
LABEL_14:
      v15 = *((_DWORD *)this + 61);
      if ( (v15 & 0x10) != 0 )
      {
        CAccent::SetClipRegion((CBaseObject **)this, a4);
      }
      else if ( (v15 & 0x200) != 0 && *((_QWORD *)this + 42) )
      {
        (*(void (__fastcall **)(CAccent *, __int64))(*(_QWORD *)this + 24LL))(this, 0x8000LL);
      }
      v14 = 0;
      goto LABEL_17;
    }
    v17 = 1040LL;
  }
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
    (const char *)(unsigned int)updated);
LABEL_17:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v14;
}
