/*
 * XREFs of ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180566D98
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BC0B0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x1805668A4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180566988 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::SetHook(HHOOK *this, int a2, int a3)
{
  _DWORD *v3; // r10
  char v4; // di
  HHOOK v6; // rcx
  DWORD CurrentThreadId; // eax

  v3 = this + 68;
  v4 = a3;
  if ( a3 )
    *v3 += a2 != 0 ? 1 : -1;
  v6 = *this;
  if ( v6 )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    *this = SetWindowsHookExW(3, (HOOKPROC)CMBMsgFilter::GetMsgHook, 0LL, CurrentThreadId);
    *((_DWORD *)this + 130) ^= ((unsigned __int8)*((_DWORD *)this + 130) ^ (unsigned __int8)(8 * v4)) & 8;
    return;
  }
  if ( !*v3 )
  {
    if ( v6 )
    {
      UnhookWindowsHookEx(v6);
      *this = 0LL;
    }
  }
}
