/*
 * XREFs of ?GetDDACursorShapeBuffer@DXGSESSIONDATA@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@I@Z
 * Callers:
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ReleaseDDACursorShape@DXGSESSIONDATA@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

struct _DXGKARG_SETPOINTERSHAPE *__fastcall DXGSESSIONDATA::GetDDACursorShapeBuffer(
        struct _KTHREAD **this,
        unsigned int a2)
{
  SIZE_T v3; // rdi
  struct _KTHREAD *v4; // rax

  v3 = a2;
  if ( this[2320] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3849;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_CursorUpdateLock.IsOwner()", 3849LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 4664) < (unsigned int)v3 )
  {
    DXGSESSIONDATA::ReleaseDDACursorShape((void **)this);
    v4 = (struct _KTHREAD *)operator new[](v3, 0x4B677844u, POOL_FLAG_PAGED);
    this[2330] = v4;
    if ( v4 )
    {
      *((_DWORD *)this + 4664) = v3;
    }
  }
  return (struct _DXGKARG_SETPOINTERSHAPE *)(this + 2327);
}
