/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805B51A0
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805B4590 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800D9E9C (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18011C020 (-Release@CVolume@@QEAAKXZ.c)
 *     DPA_CreateEx @ 0x18012F3C8 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1805AEA38 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805AECBC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805B0390 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805B4388 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805B4A38 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, __int64 a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  struct CVolume *v6; // rdi
  int v7; // r15d
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // r12d
  struct _DPA *v13; // r14
  __int64 v14; // r8
  int VolumeFromVOLUMEINFO2; // eax
  HANDLE v16; // rax
  void *v17; // rsi
  BOOL v18; // esi
  __int64 v19; // r12
  INT_PTR v20; // rsi
  char *Ptr; // rax
  CMountPoint *v22; // r13
  __int64 v23; // r8
  unsigned int v24; // eax
  INT_PTR v25; // rsi
  char *v26; // rax
  CMountPoint *v27; // r13
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  int v34; // [rsp+38h] [rbp-D0h]
  int v35; // [rsp+3Ch] [rbp-CCh]
  struct CVolume *v36; // [rsp+40h] [rbp-C8h] BYREF
  struct CVolume *v37[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct tagVOLUMEINFO2 *v38; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 dwItem1[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR pszStr2[264]; // [rsp+488h] [rbp+380h] BYREF
  WCHAR pszStr1[264]; // [rsp+698h] [rbp+590h] BYREF

  v3 = a2;
  v38 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  v5 = 0LL;
  v6 = 0LL;
  v35 = 0;
  v7 = 0;
  v36 = 0LL;
  v37[0] = 0LL;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = DPA_CreateEx(4, 0LL);
  v12 = -2147024882;
  v13 = v9;
  v34 = -2147024882;
  if ( v9 )
  {
    v34 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v36, v9);
    v12 = v34;
    if ( v34 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, v37, v14);
      v6 = v37[0];
      v12 = VolumeFromVOLUMEINFO2;
      v34 = VolumeFromVOLUMEINFO2;
    }
    v5 = v36;
  }
  if ( v4 )
  {
    v16 = OpenEventW(0x1F0003u, 0, Name);
    v17 = v16;
    if ( v16 )
    {
      SetEvent(v16);
      CloseHandle(v17);
    }
  }
  if ( v12 >= 0 )
  {
    v18 = 1;
    if ( v5
      && v6
      && (int)CVolume::GetLabel(v5, (char *)pszStr1, 0x104u) >= 0
      && (int)CVolume::GetLabel(v6, (char *)pszStr2, 0x104u) >= 0 )
    {
      v18 = StrCmpCW(pszStr1, pszStr2) != 0;
    }
    if ( v13 )
    {
      if ( *(int *)v13 > 0 )
      {
        v19 = *(unsigned int *)v13;
        if ( v18 )
        {
          v20 = 0LL;
          do
          {
            Ptr = (char *)DPA_GetPtr(v13, v20);
            v22 = (CMountPoint *)Ptr;
            if ( Ptr )
            {
              if ( (int)StringCchCopyW((char *)dwItem1, 260LL, Ptr + 52) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v23);
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
                if ( v5 )
                {
                  v24 = *((_DWORD *)v6 + 12);
                  if ( *((_DWORD *)v5 + 12) != v24 )
                  {
                    v35 = 1;
                    v7 = (v24 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                }
              }
              CMountPoint::Release(v22);
            }
            ++v20;
            --v19;
          }
          while ( v19 );
        }
        else
        {
          v25 = 0LL;
          do
          {
            v26 = (char *)DPA_GetPtr(v13, v25);
            v27 = (CMountPoint *)v26;
            if ( v26 )
            {
              if ( (int)StringCchCopyW((char *)dwItem1, 260LL, v26 + 52) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v28);
                if ( v5 )
                {
                  v29 = *((_DWORD *)v6 + 12);
                  if ( *((_DWORD *)v5 + 12) != v29 )
                  {
                    v35 = 1;
                    v7 = (v29 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                }
              }
              CMountPoint::Release(v27);
            }
            ++v25;
            --v19;
          }
          while ( v19 );
        }
        v3 = v38;
        v12 = v34;
      }
      if ( !v5 )
        goto LABEL_47;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5, v10);
LABEL_47:
    CVolume::Release(v6, v10);
  }
  v30 = Global_WindowsStorage_Untyped_MountPoint(v11);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
  if ( v13 )
    DPA_Destroy(v13);
  if ( v35 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v31,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Stop,
      v32,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v38);
  return (unsigned int)v12;
}
