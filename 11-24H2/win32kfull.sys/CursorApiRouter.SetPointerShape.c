/*
 * XREFs of ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?DwmSetPointer@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     GreSetPointer
 */

void __fastcall CursorApiRouter::SetPointerShape(
        CursorApiRouter *this,
        struct _CURSINFO *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+34h] [rbp-14h]
  int v16; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    InputTraceLogging::Cursor::Api::SetPointerShape(a2, a3, a4);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
    *(_DWORD *)this = a3;
    *((_BYTE *)this + 17) = a2 == 0LL;
    if ( a2 && (a3 & 0x10) != 0 )
    {
      *((_DWORD *)this + 1) |= 1u;
    }
    else
    {
      *((_DWORD *)this + 1) &= ~1u;
    }
    v9 = *((_DWORD *)this + 1);
    v10 = v9 | 2;
    v11 = v9 & 0xFFFFFFFD;
    if ( !a4 )
    {
      v10 = v11;
    }
    *((_DWORD *)this + 1) = v10;
    *((_DWORD *)this + 2) = a4;
    CursorApiRouter::UpdateRoutingState(this, (struct CursorApiRouter::RoutingStateChange *)&v14);
    W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
    CursorApiRouter::ApplyRoutingStateChange((unsigned int *)this, &v14, 0LL, v12);
    if ( v15 == 1 )
    {
      CursorApiRouter::DwmSetPointer(this, a2);
      CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, v13);
    }
    else if ( v15 == 2 )
    {
      GreSetPointer((__int64)a2, a3, a4, a5);
    }
  }
  else
  {
    CursorApiRouter::SetPointerShapeLegacy(this, a2, a3, a4, a5);
  }
}
