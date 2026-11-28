/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803AA4AC
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x180222040 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180307BE0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180308258 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18001EC08 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B3424 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     WPP_SF_S @ 0x18025B8A0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18025B908 (WPP_SF_Sd.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        char *a2,
        struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v7; // esi
  char *v8; // rax
  char *v9; // rdi
  int v10; // r14d
  CAutoplayDeviceData *v11; // rbp
  int v12; // r15d
  int v13; // r14d
  char *Ptr; // rax
  __int64 v15; // r9

  *a4 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_180760BE0);
  v7 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v7 >= 0 )
  {
    v8 = (char *)operator new(0x240uLL);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 133) = -1;
      *(_QWORD *)v8 = &CAutoplayDeviceData::`vftable';
      *((_DWORD *)v8 + 2) = 1;
      *((_QWORD *)v8 + 67) = 0LL;
      *((_QWORD *)v8 + 68) = 0LL;
      v8[552] = 0;
      v10 = StringCchCopyW(v8 + 12, 260LL, a2);
      v7 = v10;
      if ( v10 < 0 || PathIsRootW((LPCWSTR)v9 + 6) )
      {
        v11 = (CAutoplayDeviceData *)v9;
        if ( v10 < 0 )
        {
LABEL_22:
          CAutoplayDeviceData::Release(v11);
          goto LABEL_23;
        }
      }
      else
      {
        *(struct _GUID *)(v9 + 556) = *a3;
      }
      v11 = (CAutoplayDeviceData *)v9;
      if ( PathIsRootW((LPCWSTR)v9 + 6) || !hdpa || (v12 = *(_DWORD *)hdpa, v13 = 0, *(int *)hdpa <= 0) )
      {
LABEL_17:
        if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v9) == -1 )
        {
          v7 = -2147024882;
        }
        else
        {
          v7 = 0;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
          _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
          *a4 = (struct CAutoplayDeviceData *)v9;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
              (const wchar_t *)a2);
        }
      }
      else
      {
        while ( v7 >= 0 )
        {
          Ptr = (char *)DPA_GetPtr(hdpa, v13);
          if ( _(a3, Ptr + 556) )
          {
            v7 = -2147024713;
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
            *a4 = (struct CAutoplayDeviceData *)v15;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
                (const wchar_t *)(v15 + 12));
          }
          if ( ++v13 >= v12 )
          {
            if ( v7 < 0 )
              goto LABEL_22;
            goto LABEL_17;
          }
        }
      }
      goto LABEL_22;
    }
  }
LABEL_23:
  LeaveCriticalSection(&stru_180760BE0);
  return (unsigned int)v7;
}
