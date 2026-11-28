/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805C47DC
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805CB960 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800B5830 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18015B720 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1805C49EC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  struct CVolume *v8; // rsi
  signed int i; // ebx
  __int64 v10; // rax
  struct CMtPtLocal *Local; // rax
  struct CMtPtLocal *v12; // rdi
  __int64 v13; // rax
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  int *v16; // rcx
  int v17; // r14d
  int v18; // ebx
  INT_PTR v19; // rbp
  __int64 v20; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v22; // rdi
  __int64 v23; // rax
  _RTL_CRITICAL_SECTION *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  _BYTE v29[16]; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v6 + 7);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( v8 )
  {
    for ( i = 0; i < 26; ++i )
    {
      v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
      Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v10 + 264), i);
      v12 = Local;
      if ( Local )
      {
        if ( *((struct CVolume **)Local + 72) == v8 )
        {
          v13 = Global_WindowsStorage_Untyped_MountPoint(v7);
          CDriveLetterCache::SetLocal((CDriveLetterCache *)(v13 + 264), i, 0LL);
          DPA_InsertPtr(a3, 0x7FFFFFFF, v12);
          break;
        }
        CMountPoint::Release(Local);
      }
    }
    v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    CCritSecDelayInitBase::Enter(v14);
    v16 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
    if ( v16 )
    {
      v17 = *v16;
      v18 = 0;
      if ( *v16 > 0 )
      {
        v19 = 0LL;
        do
        {
          v20 = Global_WindowsStorage_Untyped_MountPoint(v16);
          Ptr = (CMountPoint *)DPA_GetPtr(*(HDPA *)(v20 + 240), v19);
          v22 = Ptr;
          if ( Ptr )
          {
            if ( *((struct CVolume **)Ptr + 72) == v8 )
            {
              v23 = Global_WindowsStorage_Untyped_MountPoint(v16);
              DPA_DeletePtr(*(HDPA *)(v23 + 240), v18);
              if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v22) == -1 )
                CMountPoint::Release(v22);
            }
          }
          ++v18;
          ++v19;
        }
        while ( v18 < v17 );
      }
    }
    v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
    LeaveCriticalSection(v24);
  }
  *a2 = v8;
  v25 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v26,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop,
      v27,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  return 0LL;
}
