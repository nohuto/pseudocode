/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        char *a2,
        struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v4; // ebx
  int v8; // esi
  char *v9; // rax
  char *v10; // rdi
  int v11; // r14d
  CAutoplayDeviceData *v12; // rbp
  int v13; // r15d
  int v14; // r14d
  char *Ptr; // rax
  __int64 v16; // r9
  int v18; // [rsp+20h] [rbp-48h]

  v4 = 0;
  *a4 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_180760BE0);
  v8 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v8 >= 0 )
  {
    v9 = (char *)operator new(0x240uLL);
    v10 = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 133) = -1;
      *(_QWORD *)v9 = &CAutoplayDeviceData::`vftable';
      *((_DWORD *)v9 + 2) = 1;
      *((_QWORD *)v9 + 67) = 0LL;
      *((_QWORD *)v9 + 68) = 0LL;
      v9[552] = 0;
      v11 = StringCchCopyW(v9 + 12, 260LL, a2);
      v8 = v11;
      if ( v11 < 0 || PathIsRootW((LPCWSTR)v10 + 6) )
      {
        v12 = (CAutoplayDeviceData *)v10;
        if ( v11 < 0 )
        {
LABEL_24:
          CAutoplayDeviceData::Release(v12);
          goto LABEL_25;
        }
      }
      else
      {
        *(struct _GUID *)(v10 + 556) = *a3;
      }
      v12 = (CAutoplayDeviceData *)v10;
      if ( PathIsRootW((LPCWSTR)v10 + 6) || !hdpa || (v13 = *(_DWORD *)hdpa, v14 = 0, *(int *)hdpa <= 0) )
      {
LABEL_17:
        if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v10) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
          _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
          *a4 = (struct CAutoplayDeviceData *)v10;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            if ( hdpa )
            {
              v4 = *(_DWORD *)hdpa;
            }
            v18 = v4;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
              (const wchar_t *)a2,
              v18);
          }
        }
      }
      else
      {
        while ( v8 >= 0 )
        {
          Ptr = (char *)DPA_GetPtr(hdpa, v14);
          if ( _(a3, Ptr + 556) )
          {
            v8 = -2147024713;
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
            *a4 = (struct CAutoplayDeviceData *)v16;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
            {
              WPP_SF_S(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
                (const wchar_t *)(v16 + 12));
            }
          }
          if ( ++v14 >= v13 )
          {
            if ( v8 < 0 )
            {
              goto LABEL_24;
            }
            goto LABEL_17;
          }
        }
      }
      goto LABEL_24;
    }
  }
LABEL_25:
  LeaveCriticalSection(&stru_180760BE0);
  return (unsigned int)v8;
}
