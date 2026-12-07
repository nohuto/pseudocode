/*
 * XREFs of ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callers:
 *     ?v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z
 * Callees:
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SwitchItemThumbnailElement::ShowContextMenu(
        SwitchItemThumbnailElement *this,
        const struct ContextMenuArgs *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // r14d
  int v9; // esi
  _DWORD *ScreenLocation; // rcx
  HWND hWnd; // rbx
  int IsThreadRTL; // eax
  unsigned int v13; // esi
  HWND v14; // r8
  HMENU hMenu; // [rsp+40h] [rbp-9h] BYREF
  int v16[2]; // [rsp+48h] [rbp-1h] BYREF
  int hData[2]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh]
  __int64 v19; // [rsp+60h] [rbp+17h]
  __int64 v20; // [rsp+68h] [rbp+1Fh]
  _BYTE v21[16]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 73) + 40LL))(
         *((_QWORD *)this + 73),
         *((_QWORD *)this + 72)) )
  {
    hMenu = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU *))(**((_QWORD **)this + 73) + 48LL))(
           *((_QWORD *)this + 73),
           *((_QWORD *)this + 72),
           &hMenu);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        309LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)(unsigned int)v4);
      CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&hMenu);
      return v5;
    }
    _SHPrettyMenu(hMenu);
    if ( *(_DWORD *)a2 == -1 )
    {
      ScreenLocation = (_DWORD *)ElementHelpers::GetScreenLocation((__int64)v21, (__int64)this);
      v8 = ScreenLocation[1] + (ScreenLocation[3] - ScreenLocation[1]) / 2;
      v7 = (unsigned int)((ScreenLocation[2] - *ScreenLocation) >> 31);
      LODWORD(v7) = (ScreenLocation[2] - *ScreenLocation) % 2;
      v9 = *ScreenLocation + (ScreenLocation[2] - *ScreenLocation) / 2;
    }
    else
    {
      v8 = *((__int16 *)a2 + 1);
      v9 = *(__int16 *)a2;
    }
    v16[0] = v9;
    v16[1] = v8;
    hWnd = (HWND)(*(__int64 (__fastcall **)(SwitchItemThumbnailElement *, __int64))(*(_QWORD *)this + 328LL))(this, v7);
    *(_QWORD *)hData = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hMenu, hWnd, (HWND)v16, 8, hData);
    IsThreadRTL = Mirror_IsThreadRTL();
    v13 = TrackPopupMenu(hMenu, IsThreadRTL != 0 ? 33034 : 258, v9, v8, 0, hWnd, 0LL);
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hMenu, (HMENU)hWnd, v14);
    if ( v13 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 73) + 88LL))(
        *((_QWORD *)this + 73),
        *((_QWORD *)this + 72),
        v13);
    }
    CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(hData);
    CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&hMenu);
  }
  return 0LL;
}
