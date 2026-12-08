/*
 * XREFs of ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 * Callers:
 *     NtUserDeleteMenu
 *     NtUserRemoveMenu
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memmove
 *     MNFreeItem
 *     MNGetpItemIndex
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxMNUpdateShownMenu
 */

__int64 __fastcall xxxRemoveDeleteMenuHelper(__int64 **a1, unsigned int a2, __int16 a3, int a4)
{
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  unsigned int v12; // r12d
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rsi
  int v20; // r14d
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r15d
  unsigned __int64 v26; // rsi
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-60h] BYREF
  __int64 v36; // [rsp+28h] [rbp-58h] BYREF
  __int64 v37; // [rsp+30h] [rbp-50h] BYREF
  __int64 v38; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v39[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v40[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-20h]
  __int64 v42[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v43; // [rsp+78h] [rbp-8h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v40, a1);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, v7);
  v8 = 0;
  v36 = 0LL;
  v11 = PtiCurrent(v10, v9);
  v12 = 0;
  v37 = gSmartObjNullRef;
  v38 = *((_QWORD *)v11 + 221);
  *((_QWORD *)v11 + 221) = &v38;
  v43 = v41;
  v13 = *v40[0];
  if ( *v40[0] != *(_QWORD *)v42[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v42);
    if ( v13 )
    {
      v42[0] = *(_QWORD *)(v13 + 152);
      ++*(_DWORD *)(v42[0] + 8);
    }
    else
    {
      v42[0] = gSmartObjNullRef;
    }
  }
  v14 = v41;
  if ( v41 )
  {
    v15 = (__int64)v41;
  }
  else
  {
    v14 = 0LL;
    v15 = *v40[0];
  }
  v35 = v15;
  if ( !v14 )
  {
    v14 = (_QWORD *)*v40[0];
  }
  v16 = a3 & 0x400;
  v17 = MNLookUpItem(v14, a2, v16, &v35);
  v18 = v35;
  v19 = v17;
  v41 = 0LL;
  if ( v35 != *v40[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)v40);
    if ( v18 )
    {
      v40[0] = *(__int64 **)(v18 + 152);
      ++*((_DWORD *)v40[0] + 2);
    }
    else
    {
      v40[0] = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( v19 )
  {
    goto LABEL_59;
  }
  if ( a2 >= 0xFFFFF000 && !v16 )
  {
    v41 = v43;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v40, *(_QWORD *)v42[0]);
    v31 = v41;
    if ( v41 )
    {
      v32 = (__int64)v41;
    }
    else
    {
      v31 = 0LL;
      v32 = *v40[0];
    }
    v35 = v32;
    if ( !v31 )
    {
      v31 = (_QWORD *)*v40[0];
    }
    v19 = MNLookUpItem(v31, (unsigned __int16)a2, 0, &v35);
    v41 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v40, v35);
    if ( v19 )
    {
LABEL_59:
      if ( (*(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 40LL) & 0x100) == 0
        || (v20 = 1, *(_DWORD *)(*(_QWORD *)v19 + 8LL) != 61536) )
      {
        v20 = 0;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 0x1000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 40LL) &= ~0x400u;
      }
      v21 = (__int64)v41;
      if ( !v41 )
      {
        v21 = *v40[0];
      }
      v22 = MNGetPopupFromMenu(v21, &v36);
      if ( v22 != *(_QWORD *)v37 )
      {
        SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(&v37);
        if ( v22 )
        {
          v37 = *(_QWORD *)(v22 + 88);
          ++*(_DWORD *)(v37 + 8);
        }
        else
        {
          v37 = gSmartObjNullRef;
        }
      }
      if ( *(_QWORD *)v37 )
      {
        v34 = (__int64)v41;
        if ( !v41 )
        {
          v34 = *v40[0];
        }
        v12 = MNGetpItemIndex(v34, v19);
        SmartObjStackRefBase<tagPOPUPMENU>::Init(v39, *(_QWORD *)v37);
        MNDeleteAdjustIndexes(v36, (__int64)v39, v12);
      }
      v23 = (__int64)v41;
      if ( !v41 )
      {
        v23 = *v40[0];
      }
      MNFreeItem(v23, (_QWORD *)v19, a4);
      *(_DWORD *)(*v40[0] + 64) = 0;
      *(_DWORD *)(*v40[0] + 68) = 0;
      v24 = *v40[0];
      if ( *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL) == 1 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*v40[0] + 24) + 136LL), 0, *(PVOID *)(v24 + 96));
        Win32FreePool(*(void **)(*v40[0] + 88));
        *(_DWORD *)(*v40[0] + 60) = 0;
        v33 = *v40[0];
        *(_QWORD *)(*(_QWORD *)(*v40[0] + 40) + 32LL) = 0LL;
        *(_QWORD *)(v33 + 88) = 0LL;
      }
      else
      {
        v25 = 96 * *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL) - v19 + *(_QWORD *)(v24 + 88) - 96;
        if ( v25 )
        {
          memmove(
            *(void **)v19,
            *(const void **)(v19 + 96),
            (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL)
                         + **(_DWORD **)(*v40[0] + 88)
                         - *(_DWORD *)(v19 + 96)));
          memmove((void *)v19, (const void *)(v19 + 96), v25);
          v26 = 0xAAAAAAAAAAAAAAABuLL * ((v19 - *(_QWORD *)(*v40[0] + 88)) >> 5);
          while ( (unsigned int)v26 < *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL) - 1 )
          {
            v27 = 96LL * (int)v26;
            *(_QWORD *)(v27 + *(_QWORD *)(*v40[0] + 88)) = *(_QWORD *)(*v40[0] + 96) + 112LL * (unsigned int)v26;
            LODWORD(v26) = v26 + 1;
            *(_QWORD *)(*(_QWORD *)(*v40[0] + 88) + v27 + 8) = *(_QWORD *)(v27 + *(_QWORD *)(*v40[0] + 88))
                                                             - *(_QWORD *)(*(_QWORD *)(*v40[0] + 24) + 16LL);
          }
        }
        if ( (unsigned int)(*(_DWORD *)(*v40[0] + 60) - *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL)) >= 9 )
        {
          MNAllocMenuItems(v40, 1u);
        }
      }
      --*(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 44LL);
      if ( v20 && *(_QWORD *)(*v40[0] + 80) )
      {
        DwmUpdateCloseButton(*(struct tagWND **)(*v40[0] + 80), 1);
      }
      if ( *(_QWORD *)v37 )
      {
        xxxMNUpdateShownMenu(&v37, (__int64 *)(*(_QWORD *)(*v40[0] + 88) + 96LL * v12), 2);
      }
      v8 = 1;
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v37);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v42, v28);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v40, v29);
  return v8;
}
