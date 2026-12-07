/*
 * XREFs of ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_CalculateSWRUsageFlags@CThumbnailVisual@@SA?AU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@H_NK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::QueryWindowThumbnailSourceSize(
        CWindowList *this,
        struct MILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE *a2)
{
  const struct std::nothrow_t *v4; // rdx
  struct CWindowData *v5; // r15
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  int *v8; // rax
  signed __int32 v9; // eax
  unsigned int v10; // esi
  CSecondaryWindowRepresentation *v11; // r14
  LONG v13; // ecx
  LONG v14; // eax
  struct CWindowData *RepresentationWindowData; // rax
  void *v16; // [rsp+20h] [rbp-20h]
  struct tagRECT v17; // [rsp+30h] [rbp-10h] BYREF
  struct CWindowData *v18; // [rsp+88h] [rbp+48h] BYREF
  CSecondaryWindowRepresentation *v19; // [rsp+90h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+98h] [rbp+58h]

  v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v18 = 0LL;
  v19 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, *(HWND *)((char *)a2 + 4), &v18);
  v5 = v18;
  if ( v18 )
  {
    v6 = operator new[](0x18uLL, v4);
    v18 = (struct CWindowData *)v6;
    if ( v6 )
    {
      *(_OWORD *)v6 = 0LL;
      v6[2] = 0LL;
      CBaseObject::CBaseObject((CBaseObject *)(v6 + 1));
      *v6 = &CWindowSnapshot::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
      *v7 = &CSWRListener::`vftable'{for `CBaseObject'};
      v8 = (int *)CThumbnailVisual::s_CalculateSWRUsageFlags((unsigned int *)&v18, *((_DWORD *)a2 + 3), 0, 0);
      LODWORD(v16) = 100;
      v9 = CSecondaryWindowRepresentation::Create(*v8, (__int64)v6, v5, 0, v16, &v19);
      v10 = v9;
      v11 = v19;
      if ( v9 >= 0 )
      {
        CSecondaryWindowRepresentation::GetRelativeWindowRect(v19, &v17);
        v13 = 0;
        if ( v17.right - v17.left >= 0 )
        {
          v13 = v17.right - v17.left;
        }
        *((_DWORD *)a2 + 4) = v13;
        v14 = 0;
        if ( v17.bottom - v17.top >= 0 )
        {
          v14 = v17.bottom - v17.top;
        }
        *((_DWORD *)a2 + 5) = v14;
        if ( (*((_BYTE *)v5 + 740) & 8) != 0
          && !*((_DWORD *)a2 + 3)
          && *((_DWORD *)v11 + 18) == 2
          && ((*((_DWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v11 + 64))
               + 29) & 0x1000000) != 0
           || (*((_BYTE *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v11 + 64))
               + 741) & 1) != 0) )
        {
          RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v11 + 64));
          *((_DWORD *)a2 + 4) -= *((_DWORD *)RepresentationWindowData + 76) + *((_DWORD *)RepresentationWindowData + 77);
          *((_DWORD *)a2 + 5) -= *((_DWORD *)RepresentationWindowData + 78) + *((_DWORD *)RepresentationWindowData + 79);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x15ACu, 0LL);
      }
      if ( v11 )
      {
        CBaseObject::Release(v11);
      }
      CBaseObject::Release((CBaseObject *)(v6 + 1));
    }
    else
    {
      v10 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x15A5u, 0LL);
    }
  }
  else
  {
    v10 = -2147024809;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v10;
}
