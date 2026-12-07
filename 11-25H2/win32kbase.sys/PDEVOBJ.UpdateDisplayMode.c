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

__int64 __fastcall PDEVOBJ::UpdateDisplayMode(PDEVOBJ *this, struct _devicemodeW *Src, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r15
  unsigned int (__fastcall *v9)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *); // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct _BASEOBJECT *v14; // rsi
  __int64 v15; // r9
  int v16; // eax
  struct _BASEOBJECT *v17; // rcx
  WORD dmSize; // cx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  DC *v22; // rbx
  __int64 v23; // r8
  unsigned int v24; // r14d
  DC *v25; // [rsp+40h] [rbp-C0h] BYREF
  HSURF v26; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _BASEOBJECT *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v30[80]; // [rsp+80h] [rbp-80h] BYREF

  v8 = *(_QWORD *)(W32GetSessionState(this, Src, a3, a4) + 88);
  v9 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, struct _devicemodeW *, __int64, _DWORD *, HSURF *))(*(_QWORD *)this + 2672LL);
  if ( !v9 )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 2568;
    return 0LL;
  }
  GreHideSprites(*(_QWORD *)this, 1LL, v6, v7);
  memset(v30, 0, sizeof(v30));
  v11 = *(_QWORD *)this;
  v26 = 0LL;
  if ( !v9(*(_QWORD *)(v11 + 1784), *(_QWORD *)(v11 + 2584), Src, v11 + 2120, v30, &v26) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    WdLogGlobalForLineNumber = 2591;
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2687;
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 2136LL) = v30[4];
  *(_DWORD *)(*(_QWORD *)this + 2140LL) = v30[5];
  *(_DWORD *)(*(_QWORD *)this + 2128LL) = v30[2];
  *(_DWORD *)(*(_QWORD *)this + 2132LL) = v30[3];
  *(_DWORD *)(*(_QWORD *)this + 2160LL) = v30[10];
  *(_DWORD *)(*(_QWORD *)this + 2164LL) = v30[11];
  *(_DWORD *)(*(_QWORD *)this + 2376LL) = v30[64];
  *(_DWORD *)(*(_QWORD *)this + 2380LL) = v30[65];
  *(_DWORD *)(*(_QWORD *)this + 2184LL) = v30[16];
  *(_DWORD *)(*(_QWORD *)this + 2188LL) = v30[17];
  *(_DWORD *)(*(_QWORD *)this + 2532LL) = (((Src->dmDisplayOrientation - 1) & 0xFFFFFFFD) == 0 ? 0x80 : 0) | *(_DWORD *)(*(_QWORD *)this + 2532LL) & 0xFFFFFF7F;
  v14 = *(struct _BASEOBJECT **)(*(_QWORD *)this + 2544LL);
  PDEVOBJ::vDisableSurface(this, 0LL, v12, v13);
  memset(v27, 0, sizeof(v27));
  PushThreadGuardedObject(
    v27,
    (__int64)v27,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  if ( v14 )
  {
    v28 = v14;
    HmgIncrementShareReferenceCount(v14);
  }
  HmgDecrementShareReferenceCountEx(v14, 0LL);
  v16 = SURFACE::bDeleteSurface((__int64)v28, 0LL, 0LL, v15);
  v17 = v28;
  if ( v16 )
  {
    v17 = 0LL;
  }
  v28 = v17;
  if ( v17 )
  {
    HmgDecrementShareReferenceCountEx(v17, 0LL);
  }
  PopThreadGuardedObject(v27);
  PDEVOBJ::bMakeSurface(this, (struct HOBJ__ *)v26);
  dmSize = *(_WORD *)(*(_QWORD *)(*(_QWORD *)this + 2584LL) + 68LL);
  if ( dmSize >= Src->dmSize )
  {
    dmSize = Src->dmSize;
  }
  memmove(*(void **)(*(_QWORD *)this + 2584LL), Src, dmSize);
  v21 = 0LL;
  v25 = 0LL;
  while ( 1 )
  {
    LOBYTE(v19) = 1;
    v24 = HmgSafeNextObjt(v21, v19, &v25, v20);
    if ( !v24 )
    {
      break;
    }
    v22 = v25;
    if ( (*((_DWORD *)v25 + 9) & 0x2000) == 0 )
    {
      if ( *((struct _BASEOBJECT **)v25 + 62) == v14 )
      {
        DC::pSurface(v25, *(struct SURFACE **)(*(_QWORD *)this + 2544LL));
        *((_QWORD *)v22 + 64) = **(_QWORD **)&PDEVOBJ::sizl(this, &v29);
        *((_DWORD *)v22 + 79) |= 0xFu;
      }
      v19 = *((unsigned int *)v22 + 9);
      if ( (v19 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)v22 + 62) + 112LL) & 0x200) != 0 )
      {
        LODWORD(v19) = v19 | 0x8000;
      }
      else
      {
        LODWORD(v19) = v19 & 0xFFFF7FFF;
      }
      *((_DWORD *)v22 + 9) = v19;
    }
    v21 = v24;
  }
  vResetSurfacePalette(*(_QWORD **)this, v19, v23, v20);
  ++*(_DWORD *)(v8 + 3640);
  return 1LL;
}
