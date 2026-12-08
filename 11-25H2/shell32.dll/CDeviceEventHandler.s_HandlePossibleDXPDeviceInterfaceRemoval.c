/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     WPP_SF_
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  int v3; // ebp
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rcx
  GUID v11; // [rsp+30h] [rbp-38h] BYREF

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v11 = GUID_NULL;
  while ( v4 < qword_180760B10 )
  {
    if ( CompareStringOrdinal((LPCWCH)((char *)CDeviceEventHandler::s_saDOCD + v5 + 16), -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      v11 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      }
      v6 = qword_180760B10;
      v7 = 0LL;
      if ( qword_180760B10 )
      {
        v8 = 0LL;
        do
        {
          if ( IsEqualGUID((char *)CDeviceEventHandler::s_saDOCD + v8, &v11) )
          {
            CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::RemoveAt(
              v9,
              v7--);
            v8 -= 536LL;
            --v6;
          }
          ++v7;
          v8 += 536LL;
        }
        while ( v7 < v6 );
      }
      v2 = 0;
      break;
    }
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
