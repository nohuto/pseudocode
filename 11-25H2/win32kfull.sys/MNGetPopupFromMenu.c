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
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rbx
  void *CurrentWin32kStackRefLookAside; // rax
  _QWORD *v14; // rax
  struct tagTHREADINFO *v16; // rbx
  _QWORD *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  _DWORD *v20; // [rsp+20h] [rbp-10h] BYREF
  __int64 v21; // [rsp+28h] [rbp-8h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v20 = (_DWORD *)gSmartObjNullRef;
  v21 = *(_QWORD *)(v6 + 1768);
  *(_QWORD *)(v6 + 1768) = &v21;
  v7 = *(_QWORD *)(a1 + 80);
  if ( v7 && (v8 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 656LL)) != 0 && (*(_DWORD *)(v8 + 8) & 4) != 0 )
  {
    if ( a2 )
    {
      *a2 = v8;
    }
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 != *(_QWORD *)v20 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v20);
      if ( v9 )
      {
        v20 = *(_DWORD **)(v9 + 88);
        ++v20[2];
      }
      else
      {
        v20 = (_DWORD *)gSmartObjNullRef;
      }
    }
    while ( 1 )
    {
      if ( !*(_QWORD *)v20 )
      {
        v16 = PtiCurrent();
        SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v20);
        v17 = (_QWORD *)*((_QWORD *)v16 + 221);
        if ( v17 )
        {
          *((_QWORD *)v16 + 221) = *v17;
        }
        return 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)v20 + 40LL) == a1 )
      {
        break;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v20 + 24LL) )
      {
        goto LABEL_27;
      }
      v10 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v20 + 24LL));
      if ( !v10 )
      {
        v11 = PtiCurrent();
        if ( v20 != (_DWORD *)gSmartObjNullRef && !--v20[2] )
        {
          if ( *((_BYTE *)v20 + 12) )
          {
            v12 = (__int64)v20;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v12);
          }
        }
        v14 = (_QWORD *)*((_QWORD *)v11 + 221);
        if ( v14 )
        {
          *((_QWORD *)v11 + 221) = *v14;
        }
        return 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v20, *(_QWORD *)(v10 + 8));
    }
    v5 = *(_QWORD *)v20;
    if ( (**(_DWORD **)v20 & 1) != 0 )
    {
      goto LABEL_27;
    }
    MNAnimate(v8, 0LL);
    v18 = *(_QWORD *)v20;
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v20, v19);
    return v18;
  }
  else
  {
LABEL_27:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v20, v5);
    return 0LL;
  }
}
