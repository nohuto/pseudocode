/*
 * XREFs of ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 * Callers:
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreHideSprites
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     HmgSafeNextObjt
 *     memmove
 *     memset
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall PDEVOBJ::UpdateDisplayMode(PDEVOBJ *this, struct _devicemodeW *Src)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r15
  unsigned int (__fastcall *v7)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *); // rsi
  __int64 v9; // rcx
  struct _BASEOBJECT *v10; // rsi
  int v11; // eax
  struct _BASEOBJECT *v12; // rcx
  WORD dmSize; // cx
  __int64 v14; // rcx
  DC *v15; // rbx
  int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // r14d
  DC *v19; // [rsp+40h] [rbp-C0h] BYREF
  HSURF v20; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _BASEOBJECT *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v24[80]; // [rsp+80h] [rbp-80h] BYREF

  v6 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v7 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *))(*(_QWORD *)this + 2672LL);
  if ( !v7 )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 2568;
    return 0LL;
  }
  GreHideSprites(*(_QWORD *)this, 1LL, v4, v5);
  memset(v24, 0, sizeof(v24));
  v9 = *(_QWORD *)this;
  v20 = 0LL;
  if ( !v7(*(_QWORD *)(v9 + 1784), *(_QWORD *)(v9 + 2584), Src, v9 + 2120, v24, &v20) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    WdLogGlobalForLineNumber = 2591;
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2687;
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 2136LL) = v24[4];
  *(_DWORD *)(*(_QWORD *)this + 2140LL) = v24[5];
  *(_DWORD *)(*(_QWORD *)this + 2128LL) = v24[2];
  *(_DWORD *)(*(_QWORD *)this + 2132LL) = v24[3];
  *(_DWORD *)(*(_QWORD *)this + 2160LL) = v24[10];
  *(_DWORD *)(*(_QWORD *)this + 2164LL) = v24[11];
  *(_DWORD *)(*(_QWORD *)this + 2376LL) = v24[64];
  *(_DWORD *)(*(_QWORD *)this + 2380LL) = v24[65];
  *(_DWORD *)(*(_QWORD *)this + 2184LL) = v24[16];
  *(_DWORD *)(*(_QWORD *)this + 2188LL) = v24[17];
  *(_DWORD *)(*(_QWORD *)this + 2532LL) = (((Src->dmDisplayOrientation - 1) & 0xFFFFFFFD) == 0 ? 0x80 : 0) | *(_DWORD *)(*(_QWORD *)this + 2532LL) & 0xFFFFFF7F;
  v10 = *(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL);
  PDEVOBJ::vDisableSurface(this, 0);
  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(
    v21,
    (__int64)v21,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  if ( v10 )
  {
    v22 = v10;
    HmgIncrementShareReferenceCount(v10);
  }
  HmgDecrementShareReferenceCountEx(v10, 0LL);
  v11 = SURFACE::bDeleteSurface((__int64)v22, 0, 0);
  v12 = v22;
  if ( v11 )
  {
    v12 = 0LL;
  }
  v22 = v12;
  if ( v12 )
  {
    HmgDecrementShareReferenceCountEx(v12, 0LL);
  }
  PopThreadGuardedObject(v21);
  PDEVOBJ::bMakeSurface(this, (struct HOBJ__ *)v20);
  dmSize = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 2584LL) + 68LL);
  if ( dmSize >= Src->dmSize )
  {
    dmSize = Src->dmSize;
  }
  memmove(*(void **)(*(_QWORD *)this + 2584LL), Src, dmSize);
  v14 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    v18 = HmgSafeNextObjt(v14, 1, &v19);
    if ( !v18 )
    {
      break;
    }
    v15 = v19;
    if ( (*((_DWORD *)v19 + 9) & 0x2000) == 0 )
    {
      if ( *((struct _BASEOBJECT **)v19 + 62) == v10 )
      {
        DC::pSurface(v19, *(struct SURFACE **)(*(_QWORD *)this + 2544LL));
        *((_QWORD *)v15 + 64) = **(_QWORD **)&PDEVOBJ::sizl(this, &v23);
        *((_DWORD *)v15 + 79) |= 0xFu;
      }
      v16 = *((_DWORD *)v15 + 9);
      if ( (v16 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)v15 + 62) + 112LL) & 0x200) != 0 )
      {
        v17 = v16 | 0x8000;
      }
      else
      {
        v17 = v16 & 0xFFFF7FFF;
      }
      *((_DWORD *)v15 + 9) = v17;
    }
    v14 = v18;
  }
  vResetSurfacePalette(*(_QWORD **)this);
  ++*(_DWORD *)(v6 + 3640);
  return 1LL;
}
