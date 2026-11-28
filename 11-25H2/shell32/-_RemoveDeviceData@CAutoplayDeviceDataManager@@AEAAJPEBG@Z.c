/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1803AA878
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801D4AE0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18001EC08 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B3424 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     WPP_SF_Sd @ 0x18025B908 (WPP_SF_Sd.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // r14d
  int *v5; // rcx
  int v6; // ebp
  int i; // edi
  WCHAR *Ptr; // r13

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (int *)*((_QWORD *)this + 9);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    for ( i = 0; i < v6; ++i )
    {
      Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 9), i);
      if ( !lstrcmpiW(Ptr + 6, lpString2) )
      {
        CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
        DPA_DeletePtr(*((HDPA *)this + 9), i);
        v4 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_5483a4e597a73298c809b55abaf1b629_Traceguids,
            lpString2);
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
