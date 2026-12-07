/*
 * XREFs of MNGetPopupFromMenu
 * Callers:
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxEnableMenuItem
 *     xxxInsertMenuItem
 *     xxxSetMenuInfo
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNAnimate
 *     safe_cast_fnid_to_PMENUWND
 */

__int64 __fastcall MNGetPopupFromMenu(__int64 a1, __int64 *a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rbx
  void *CurrentWin32kStackRefLookAside; // rax
  _QWORD *v17; // rax
  struct tagTHREADINFO *v19; // rbx
  _QWORD *v20; // rcx
  __int64 v21; // rbx
  _DWORD *v22; // [rsp+20h] [rbp-10h] BYREF
  __int64 v23; // [rsp+28h] [rbp-8h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v22 = (_DWORD *)gSmartObjNullRef;
  v23 = *(_QWORD *)(v7 + 1768);
  *(_QWORD *)(v7 + 1768) = &v23;
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 && (v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 656LL)) != 0 && (*(_DWORD *)(v9 + 8) & 4) != 0 )
  {
    if ( a2 )
    {
      *a2 = v9;
    }
    v10 = *(_QWORD *)v9;
    if ( *(_QWORD *)v9 != *(_QWORD *)v22 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v22);
      if ( v10 )
      {
        v22 = *(_DWORD **)(v10 + 88);
        ++v22[2];
      }
      else
      {
        v22 = (_DWORD *)gSmartObjNullRef;
      }
    }
    while ( 1 )
    {
      if ( !*(_QWORD *)v22 )
      {
        v19 = PtiCurrent(v6, v5);
        SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v22);
        v20 = (_QWORD *)*((_QWORD *)v19 + 221);
        if ( v20 )
        {
          *((_QWORD *)v19 + 221) = *v20;
        }
        return 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)v22 + 40LL) == a1 )
      {
        break;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v22 + 24LL) )
      {
        goto LABEL_27;
      }
      v11 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v22 + 24LL));
      if ( !v11 )
      {
        v14 = PtiCurrent(v13, v12);
        if ( v22 != (_DWORD *)gSmartObjNullRef && !--v22[2] )
        {
          if ( *((_BYTE *)v22 + 12) )
          {
            v15 = (__int64)v22;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v15);
          }
        }
        v17 = (_QWORD *)*((_QWORD *)v14 + 221);
        if ( v17 )
        {
          *((_QWORD *)v14 + 221) = *v17;
        }
        return 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v22, *(_QWORD *)(v11 + 8));
    }
    if ( (**(_DWORD **)v22 & 1) != 0 )
    {
      goto LABEL_27;
    }
    MNAnimate(v9, 0);
    v21 = *(_QWORD *)v22;
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v22);
    return v21;
  }
  else
  {
LABEL_27:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v22);
    return 0LL;
  }
}
