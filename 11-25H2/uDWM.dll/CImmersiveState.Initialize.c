/*
 * XREFs of ?Initialize@CImmersiveState@@AEAAJ_K@Z
 * Callers:
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 * Callees:
 *     ?GetWindowBand@CWindowData@@QEBA?AW4ZBID@@XZ
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateInfoIfTaskbar@CImmersiveState@@AEAA_NPEBVCWindowData@@@Z
 */

__int64 __fastcall CImmersiveState::Initialize(CImmersiveState *this, __int64 a2)
{
  struct _LIST_ENTRY *WindowListForDesktop; // rsi
  __int64 i; // rbx
  int WindowBand; // eax

  *((_DWORD *)this + 10) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 16, 0x18u);
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           a2);
  for ( i = (__int64)WindowListForDesktop->Blink; (struct _LIST_ENTRY *)i != WindowListForDesktop; i = *(_QWORD *)(i + 8) )
  {
    WindowBand = CWindowData::GetWindowBand(i);
    if ( (*(_DWORD *)(i + 116) & 0x40000000) == 0 )
    {
      switch ( WindowBand )
      {
        case 6:
          if ( !CImmersiveState::UpdateInfoIfTaskbar(this, (HWND *)i) && (*(_DWORD *)(i + 744) & 0xFFF) == 9 )
          {
            if ( (*(_BYTE *)(i + 740) & 1) == 0 )
            {
              *((_BYTE *)this + 56) = 1;
            }
            *(_OWORD *)((char *)this + 72) = *(_OWORD *)(i + 48);
          }
          break;
        case 12:
          if ( !*((_QWORD *)this + 6) )
          {
            *((_QWORD *)this + 6) = i;
          }
          break;
        case 1:
          CImmersiveState::UpdateInfoIfTaskbar(this, (HWND *)i);
          break;
      }
    }
  }
  return 0LL;
}
