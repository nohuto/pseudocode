/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_AddToAnimatingMonitors@CAppArrangementBase@@IEAAXAEBUtagRECT@@@Z
 *     ?_WindowEnumCallback@CGroupingStoryboard@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 */

char __fastcall CAppArrangementBase::_WindowEnumCallback(char *a1, __int64 a2, char a3, _DWORD *a4)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx

  CGroupingStoryboard::_WindowEnumCallback(a1, a2, a3, a4);
  v8 = *(_DWORD *)(a2 + 744) & 0xFFF;
  if ( (a3 & 4) != 0 )
  {
    if ( (unsigned int)v8 > 0x34 || (v9 = 0x10080000400000LL, !_bittest64(&v9, v8)) )
    {
      if ( (*(_DWORD *)(a2 + 744) & 0x1000000) != 0 )
      {
        CAppArrangementBase::_AddToAnimatingMonitors((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 764));
      }
      if ( (*(_DWORD *)(a2 + 744) & 0x800000) != 0 )
      {
        CAppArrangementBase::_AddToAnimatingMonitors((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 796));
      }
      if ( (*(_DWORD *)(a2 + 744) & 0x1800000) == 0 && *(_DWORD *)(a2 + 128) != 1 && (_DWORD)v8 != 68 )
      {
        CAppArrangementBase::_AddToAnimatingMonitors((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48));
      }
    }
  }
  *a4 = 0;
  return 1;
}
