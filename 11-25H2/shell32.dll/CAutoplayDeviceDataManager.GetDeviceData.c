/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     SHELL32_CloseAutoplayPrompt
 * Callees:
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_GetPtr
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // edi
  int *v7; // rax
  int v8; // r14d
  int i; // ebx
  PVOID Ptr; // rsi

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v6 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v6 >= 0 )
  {
    v7 = (int *)*((_QWORD *)this + 9);
    v6 = -2147023728;
    if ( v7 )
    {
      v8 = *v7;
    }
    else
    {
      v8 = 0;
    }
    for ( i = 0; i < v8; ++i )
    {
      Ptr = DPA_GetPtr(*((HDPA *)this + 9), i);
      if ( !lstrcmpiW((LPCWSTR)Ptr + 6, lpString2) )
      {
        *a3 = (struct CAutoplayDeviceData *)Ptr;
        _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
        v6 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            lpString2);
        }
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
