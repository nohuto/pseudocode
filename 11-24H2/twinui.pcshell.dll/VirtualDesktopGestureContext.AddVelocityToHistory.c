/*
 * XREFs of ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::AddVelocityToHistory(VirtualDesktopGestureContext *this, int a2)
{
  ULONGLONG TickCount64; // rax
  __int64 v5; // r10
  int *i; // r9
  unsigned __int64 v7; // rcx

  TickCount64 = GetTickCount64();
  v5 = *((_QWORD *)this + 22);
  for ( i = (int *)((char *)this + 172); TickCount64 > v5 + 10; v5 = *((_QWORD *)this + 22) )
  {
    v7 = (*i + 1LL) % 0xFuLL;
    *((_QWORD *)this + 22) = v5 + 10;
    *i = v7;
    *((_DWORD *)this + (int)v7 + 28) = a2;
  }
  *((_DWORD *)this + *i + 28) = a2;
}
