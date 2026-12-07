/*
 * XREFs of GreDeleteObject
 * Callers:
 *     ?DestroyBrush@@YAXPEAPEAUHBRUSH__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     bInitBRUSHOBJ
 *     CleanupGDI
 *     DeleteMaybeSpecialRgn
 *     DestroyCacheDC
 *     GetMonitorDC
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     bDeleteFont
 *     bDeleteRegion
 *     bDeleteSurface
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall GreDeleteObject(struct HOBJ__ *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  unsigned int v8; // edi
  int (*v9)(void); // rax
  __int64 SessionState; // rax
  unsigned int v11; // esi
  __int64 v12; // r8
  _ERESOURCE *v13; // rbx
  struct _GRETHREAD *v14; // rax
  bool v15; // zf
  __int64 v16; // r8
  _ERESOURCE *v17; // rbx
  struct _GRETHREAD *v18; // rax
  struct _BASEOBJECT *v19; // [rsp+30h] [rbp+8h] BYREF
  HSEMAPHORE v20; // [rsp+38h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v2 = (((unsigned int)a1 >> 16) & 0x1F) - 1;
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2 - 3;
  if ( !v3 )
  {
    return bDeleteRegion((__int64)a1);
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    return bDeleteSurface((unsigned int)a1);
  }
  v6 = v5 - 3;
  if ( (_DWORD)v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      v8 = 0;
      v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 584LL);
      if ( v9 )
      {
        if ( v9() >= 0 )
        {
          return (unsigned int)bDeleteFont((__int64)a1, 0);
        }
      }
      return v8;
    }
    if ( v7 == 6 )
    {
      return bDeleteBrush(a1, 0, 0);
    }
    return 0LL;
  }
  SessionState = W32GetSessionState(v6);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v20, *(_ERESOURCE ***)(SessionState + 88));
  EPALOBJ::EPALOBJ((EPALOBJ *)&v19, (__int64)a1);
  if ( !v19 || (*((_DWORD *)v19 + 6) & 0x1000000) != 0 )
  {
    EPALOBJ::~EPALOBJ(&v19);
    v17 = (_ERESOURCE *)v20;
    if ( v20 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v20, v16);
      v18 = GreGetCurrentThreadCrossSessionCheck();
      if ( v18 )
      {
        v15 = (*((_BYTE *)v18 + 21))-- == 1;
        if ( v15 )
        {
          *(_QWORD *)v18 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v17);
    }
    return 0LL;
  }
  v11 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v19, 0);
  EPALOBJ::~EPALOBJ(&v19);
  v13 = (_ERESOURCE *)v20;
  if ( v20 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v20, v12);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    if ( v14 )
    {
      v15 = (*((_BYTE *)v14 + 21))-- == 1;
      if ( v15 )
      {
        *(_QWORD *)v14 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  return v11;
}
