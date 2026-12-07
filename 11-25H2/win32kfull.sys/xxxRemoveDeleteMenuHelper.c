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
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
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
  unsigned int v9; // r12d
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // ebx
  int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r15d
  unsigned __int64 v26; // rsi
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v31; // [rsp+20h] [rbp-60h] BYREF
  __int64 v32; // [rsp+28h] [rbp-58h] BYREF
  __int64 v33[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v34[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v35[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v36; // [rsp+60h] [rbp-20h]
  __int64 v37[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v38; // [rsp+78h] [rbp-8h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v35, a1);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v37, v7);
  v8 = 0;
  v32 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v33, 0LL);
  v9 = 0;
  v38 = v36;
  SmartObjStackRefBase<tagMENU>::operator=(v37, *v35[0]);
  v10 = v36;
  if ( v36 )
  {
    v11 = (__int64)v36;
  }
  else
  {
    v10 = 0LL;
    v11 = *v35[0];
  }
  v31 = v11;
  if ( !v10 )
  {
    v10 = (_QWORD *)*v35[0];
  }
  v12 = a3 & 0x400;
  v13 = MNLookUpItem(v10, a2, v12, &v31);
  v36 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v35, v31);
  if ( v13 )
  {
    goto LABEL_15;
  }
  if ( a2 >= 0xFFFFF000 && !v12 )
  {
    v36 = v38;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v35, *(_QWORD *)v37[0]);
    v15 = v36;
    if ( v36 )
    {
      v16 = (__int64)v36;
    }
    else
    {
      v15 = 0LL;
      v16 = *v35[0];
    }
    v31 = v16;
    if ( !v15 )
    {
      v15 = (_QWORD *)*v35[0];
    }
    v13 = MNLookUpItem(v15, (unsigned __int16)a2, 0, &v31);
    v36 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v35, v31);
    if ( v13 )
    {
LABEL_15:
      v17 = *(_DWORD *)(*(_QWORD *)v13 + 8LL);
      if ( (*(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 40LL) & 0x100) == 0 || (v18 = 1, v17 != 61536) )
      {
        v18 = 0;
      }
      if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() && v17 == 61472 )
      {
        *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 40LL) &= ~0x1000u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x1000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 40LL) &= ~0x400u;
      }
      v19 = (__int64)v36;
      if ( !v36 )
      {
        v19 = *v35[0];
      }
      v20 = MNGetPopupFromMenu(v19, &v32);
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(v33, v20);
      if ( *(_QWORD *)v33[0] )
      {
        v21 = (__int64)v36;
        if ( !v36 )
        {
          v21 = *v35[0];
        }
        v9 = MNGetpItemIndex(v21, v13);
        SmartObjStackRefBase<tagPOPUPMENU>::Init(v34, *(_QWORD *)v33[0]);
        MNDeleteAdjustIndexes(v32, (__int64)v34, v9);
      }
      v22 = (__int64)v36;
      if ( !v36 )
      {
        v22 = *v35[0];
      }
      MNFreeItem(v22, (_QWORD *)v13, a4);
      *(_DWORD *)(*v35[0] + 64) = 0;
      *(_DWORD *)(*v35[0] + 68) = 0;
      v23 = *v35[0];
      if ( *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL) == 1 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*v35[0] + 24) + 136LL), 0, *(PVOID *)(v23 + 96));
        Win32FreePool(*(void **)(*v35[0] + 88));
        *(_DWORD *)(*v35[0] + 60) = 0;
        v24 = *v35[0];
        *(_QWORD *)(*(_QWORD *)(*v35[0] + 40) + 32LL) = 0LL;
        *(_QWORD *)(v24 + 88) = 0LL;
      }
      else
      {
        v25 = 96 * *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL) - v13 + *(_QWORD *)(v23 + 88) - 96;
        if ( v25 )
        {
          memmove(
            *(void **)v13,
            *(const void **)(v13 + 96),
            (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL)
                         + **(_DWORD **)(*v35[0] + 88)
                         - *(_DWORD *)(v13 + 96)));
          memmove((void *)v13, (const void *)(v13 + 96), v25);
          v26 = 0xAAAAAAAAAAAAAAABuLL * ((v13 - *(_QWORD *)(*v35[0] + 88)) >> 5);
          while ( (unsigned int)v26 < *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL) - 1 )
          {
            v27 = 96LL * (int)v26;
            *(_QWORD *)(v27 + *(_QWORD *)(*v35[0] + 88)) = *(_QWORD *)(*v35[0] + 96) + 112LL * (unsigned int)v26;
            LODWORD(v26) = v26 + 1;
            *(_QWORD *)(*(_QWORD *)(*v35[0] + 88) + v27 + 8) = *(_QWORD *)(v27 + *(_QWORD *)(*v35[0] + 88))
                                                             - *(_QWORD *)(*(_QWORD *)(*v35[0] + 24) + 16LL);
          }
        }
        v14 = *v35[0];
        if ( (unsigned int)(*(_DWORD *)(*v35[0] + 60) - *(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL)) >= 9 )
        {
          MNAllocMenuItems(v35, 1u);
        }
      }
      --*(_DWORD *)(*(_QWORD *)(*v35[0] + 40) + 44LL);
      if ( v18 && *(_QWORD *)(*v35[0] + 80) )
      {
        DwmUpdateCloseButton(*(struct tagWND **)(*v35[0] + 80), 1);
      }
      if ( *(_QWORD *)v33[0] )
      {
        xxxMNUpdateShownMenu(v33, (__int64 *)(*(_QWORD *)(*v35[0] + 88) + 96LL * v9), 2);
      }
      v8 = 1;
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v33, v14);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v37, v28);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v35, v29);
  return v8;
}
