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

__int64 __fastcall GreDeleteObject(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edi
  int (*v12)(void); // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 SessionState; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  _ERESOURCE *v26; // rbx
  struct _GRETHREAD *v27; // rax
  bool v28; // zf
  __int64 v29; // r8
  _ERESOURCE *v30; // rbx
  struct _GRETHREAD *v31; // rax
  struct _BASEOBJECT *v32; // [rsp+30h] [rbp+8h] BYREF
  HSEMAPHORE v33; // [rsp+38h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v5 = (((unsigned int)a1 >> 16) & 0x1F) - 1;
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    return bDeleteRegion((__int64)a1);
  }
  v8 = v6 - 1;
  if ( !v8 )
  {
    return bDeleteSurface((unsigned int)a1);
  }
  v9 = v8 - 3;
  if ( (_DWORD)v9 )
  {
    v10 = (unsigned int)(v9 - 2);
    if ( !(_DWORD)v10 )
    {
      v11 = 0;
      v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, a2, a3, a4) + 24) + 584LL);
      if ( v12 )
      {
        if ( v12() >= 0 )
        {
          return (unsigned int)bDeleteFont((__int64)a1, 0LL, v13, v14);
        }
      }
      return v11;
    }
    if ( (_DWORD)v10 == 6 )
    {
      return bDeleteBrush(a1, 0LL, 0LL, a4);
    }
    return 0LL;
  }
  SessionState = W32GetSessionState(v9, a2, a3, a4);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v33, *(_ERESOURCE ***)(SessionState + 88));
  EPALOBJ::EPALOBJ((EPALOBJ *)&v32, (__int64)a1, v16, v17);
  if ( !v32 || (*((_DWORD *)v32 + 6) & 0x1000000) != 0 )
  {
    EPALOBJ::~EPALOBJ(&v32, v18, v19, v20);
    v30 = (_ERESOURCE *)v33;
    if ( v33 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v33, v29);
      v31 = GreGetCurrentThreadCrossSessionCheck();
      if ( v31 )
      {
        v28 = (*((_BYTE *)v31 + 21))-- == 1;
        if ( v28 )
        {
          *(_QWORD *)v31 &= ~0x2000uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v30);
    }
    return 0LL;
  }
  v21 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v32, 0LL, v19, v20);
  EPALOBJ::~EPALOBJ(&v32, v22, v23, v24);
  v26 = (_ERESOURCE *)v33;
  if ( v33 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v33, v25);
    v27 = GreGetCurrentThreadCrossSessionCheck();
    if ( v27 )
    {
      v28 = (*((_BYTE *)v27 + 21))-- == 1;
      if ( v28 )
      {
        *(_QWORD *)v27 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v26);
  }
  return v21;
}
