/*
 * XREFs of ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vUnlock@XDCOBJ@@QEAAXXZ
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreCreateCompatibleDC
 *     GreGetClipBox
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreIntersectClipRect
 *     GrepDeleteDC
 *     GreRestoreDC
 *     GreSelectBitmap
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSetLayout
 *     GreSetMagicColors
 *     NtGdiCreateMetafileDC
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 *     ReleaseCacheDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GrepDeleteDC
 */

void __fastcall XDCOBJ::vUnlockNoNullSet(struct OBJECT **this)
{
  struct OBJECT *v1; // rdx
  struct _ENTRY *EntryFromObject; // rax
  struct _DC_ATTR *v4; // rax
  struct OBJECT *v5; // rdi
  int v6; // r8d
  struct OBJECT *v7; // rax
  int v8; // ebx
  HDC v9; // rsi
  unsigned int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]
  struct OBJECT *v14; // [rsp+30h] [rbp-18h]

  v1 = *this;
  if ( *this )
  {
    if ( *((_DWORD *)this + 2) && (*((_DWORD *)v1 + 11) & 2) != 0 )
    {
      if ( ((_DWORD)this[4] & 2) == 0 )
      {
        EntryFromObject = GdiHandleManager::GetEntryFromObject(*((GdiHandleManager **)this[2] + 709), v1);
        if ( EntryFromObject )
        {
          v4 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
          if ( v4 )
          {
            DC::RestoreAttributes(*this, v4);
          }
        }
      }
      *((_DWORD *)*this + 11) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
    v5 = *this;
    v6 = *((_DWORD *)this + 8);
    v7 = this[2];
    v8 = 0;
    v9 = *(HDC *)v5;
    if ( v6 == 3 || !v6 )
    {
      v11 = 0LL;
      v12 = 0;
      v14 = v7;
      v10 = (unsigned __int16)*(_DWORD *)v5 | (*(_DWORD *)v5 >> 8) & 0xFF0000;
      v13 = 0;
      HANDLELOCK::vLockHandle((HANDLELOCK *)&v11, v10, v6 | 5);
      if ( v12 )
      {
        if ( (*(_BYTE *)(v11 + 15) & 8) == 0 || *((_DWORD *)v5 + 2) || (v8 = 1, *((_WORD *)v5 + 6) != 1) )
        {
          v8 = 0;
        }
        OBJECT::InterlockedDecrementExclusiveLockCount(v5);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
      if ( v8 )
      {
        GrepDeleteDC(v9, 0x2000000u);
      }
    }
  }
}
