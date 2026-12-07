/*
 * XREFs of ?StoreNewCursorShape@CursorApiRouter@@AEAAKPEAU_MIT_CURSOR_MANAGEMENT_SHAPEHEADER@@K@Z
 * Callers:
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CursorApiRouter::StoreNewCursorShape(
        CursorApiRouter *this,
        struct _MIT_CURSOR_MANAGEMENT_SHAPEHEADER *a2,
        int a3)
{
  void *v6; // rcx
  unsigned int v7; // edi

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    Win32FreePool(v6);
  }
  *((_DWORD *)this + 18) = a3;
  v7 = *((_DWORD *)this + 19) + 1;
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 19) = v7;
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 56), 0);
  return v7;
}
