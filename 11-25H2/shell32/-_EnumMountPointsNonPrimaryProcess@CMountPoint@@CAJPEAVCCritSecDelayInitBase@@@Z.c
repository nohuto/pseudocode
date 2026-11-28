/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180193AD4
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C811C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805C8D30 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r13d
  HANDLE ProcessHeap; // rsi
  struct _DPA *v4; // rax
  struct _DPA *v5; // rbx
  int i; // esi
  _DWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v12; // rbp
  int v13; // r12d
  int j; // ebp
  LPCWSTR *v15; // rax
  LPCWSTR *v16; // r15
  __int64 v17; // rcx
  LPWCH v18; // r14
  const unsigned __int16 *k; // rsi
  __int64 v20; // r8
  __int64 v21; // rax
  struct _DPA *v22; // rcx
  LPWCH lpszVolumePathNames; // [rsp+20h] [rbp-48h] BYREF
  HDPA v25; // [rsp+28h] [rbp-40h] BYREF
  DWORD cchReturnLength; // [rsp+30h] [rbp-38h] BYREF

  v2 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v5 = v4;
  if ( !v4 )
  {
LABEL_36:
    v22 = 0LL;
    goto LABEL_37;
  }
  *((_DWORD *)v4 + 7) = 8;
  *((_QWORD *)v4 + 2) = ProcessHeap;
  v25 = v4;
  if ( Parameter )
    CCritSecDelayInitBase::Enter(Parameter);
  for ( i = 0; ; ++i )
  {
    v7 = *(_DWORD **)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 224);
    v9 = v7 ? *v7 : 0;
    if ( i >= v9 )
      break;
    v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
    Ptr = (volatile signed __int32 *)DPA_GetPtr(*(HDPA *)(v10 + 224), i);
    v12 = Ptr;
    if ( Ptr )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  &v25,
                  (void *)Ptr) >= 0 )
        _InterlockedIncrement(v12 + 46);
    }
  }
  if ( Parameter )
    LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
  if ( v5 )
  {
    v13 = *(_DWORD *)v5;
    for ( j = 0; j < v13; ++j )
    {
      if ( *(_DWORD *)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 1140) )
        break;
      v15 = (LPCWSTR *)DPA_GetPtr(v5, j);
      v16 = v15;
      if ( v15 )
      {
        cchReturnLength = 0;
        if ( !GetVolumePathNamesForVolumeNameW(v15[1], 0LL, 0, &cchReturnLength) )
        {
          if ( GetLastError() == 234 )
          {
            lpszVolumePathNames = 0LL;
            v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, cchReturnLength, &lpszVolumePathNames);
            if ( v2 >= 0 )
            {
              v18 = lpszVolumePathNames;
              if ( GetVolumePathNamesForVolumeNameW(v16[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
              {
                for ( k = v18; *k; k += v21 + 1 )
                {
                  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1140) )
                    break;
                  if ( Parameter )
                    CCritSecDelayInitBase::Enter(Parameter);
                  CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v16, v20);
                  if ( Parameter )
                    LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                  v21 = -1LL;
                  do
                    ++v21;
                  while ( k[v21] );
                }
              }
              LocalFree(v18);
            }
          }
          else
          {
            v2 = 1;
          }
        }
      }
    }
    DPA_DestroyCallback(v5, DPA_ReleaseCB<CVolume>, 0LL);
    goto LABEL_36;
  }
  v22 = v25;
LABEL_37:
  if ( v22 )
  {
    DPA_DestroyCallback(v22, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v2;
}
