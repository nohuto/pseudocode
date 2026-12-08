/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // ebx
  int v5; // r14d
  int *v6; // rcx
  int v7; // ebp
  int i; // edi
  WCHAR *Ptr; // r13
  int *v10; // rax

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = 0;
  v5 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v5 >= 0 )
  {
    v6 = (int *)*((_QWORD *)this + 9);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0;
    }
    for ( i = 0; i < v7; ++i )
    {
      Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 9), i);
      if ( !lstrcmpiW(Ptr + 6, lpString2) )
      {
        CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
        DPA_DeletePtr(*((HDPA *)this + 9), i);
        v5 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v10 = (int *)*((_QWORD *)this + 9);
          if ( v10 )
          {
            v4 = *v10;
          }
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            lpString2,
            v4);
        }
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v5;
}
