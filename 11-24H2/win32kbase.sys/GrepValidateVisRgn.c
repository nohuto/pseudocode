/*
 * XREFs of ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreValidateVisrgn
 *     ReleaseCacheDC
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

char __fastcall GrepValidateVisRgn(struct DC *this, struct REGION *a2, struct ERECTL *a3)
{
  char v3; // di
  __int64 v6; // rbx
  bool v7; // zf
  struct _BASEOBJECT *v8; // r8
  struct _BASEOBJECT *v9; // rdx
  __int64 v10; // rcx
  int v12; // r15d
  int v13; // esi
  int v14; // r14d
  int v15; // ebp
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  struct _BASEOBJECT *v20; // rcx
  __int64 v21; // [rsp+40h] [rbp-88h]
  __int128 v22; // [rsp+50h] [rbp-78h]
  _QWORD v23[4]; // [rsp+60h] [rbp-68h] BYREF
  struct _BASEOBJECT *v24; // [rsp+80h] [rbp-48h]

  v3 = 0;
  if ( (*((_DWORD *)this + 9) & 0x100000) == 0 )
  {
    return 1;
  }
  v6 = *((_QWORD *)this + 6);
  if ( !v6 || !a2 )
  {
    return 1;
  }
  memset(v23, 0, sizeof(v23));
  PushThreadGuardedObject(
    v23,
    (__int64)v23,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v7 = (*((_DWORD *)this + 9) & 0x40000) == 0;
  v8 = 0LL;
  v24 = 0LL;
  if ( v7 )
  {
    v9 = (struct _BASEOBJECT *)*((_QWORD *)this + 62);
  }
  else
  {
    v10 = *((_QWORD *)this + 265);
    if ( v10 )
    {
      v8 = (struct _BASEOBJECT *)HmgShareLockCheck(v10, 5);
      v24 = v8;
      v9 = v8;
    }
    else
    {
      v9 = *(struct _BASEOBJECT **)(v6 + 2544);
    }
  }
  if ( !v9 )
  {
    SURFREF::~SURFREF((SURFREF *)v23);
    return 1;
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x20000) != 0 && *((int *)v9 + 28) < 0
    || (v12 = *((_DWORD *)a2 + 13),
        v13 = *((_DWORD *)a2 + 14),
        v14 = *((_DWORD *)a2 + 15),
        v15 = *((_DWORD *)a2 + 16),
        DC::bInFullScreen(this))
    || v13 == v15
    || v12 == v14
    || v12 == 0x7FFFFFFF && v15 == 0x80000000 && v13 == 0x7FFFFFFF && v14 == 0x80000000 )
  {
    if ( v8 )
    {
      HmgDecrementShareReferenceCountEx(v8, 0LL);
    }
    v3 = 1;
  }
  else
  {
    v17 = *(_QWORD *)(((*(_DWORD *)(v16 + 116) & 0x800) != 0 ? 0x264 : 0) + v16 + 56);
    if ( v12 < v14 && v13 < v15 && v12 >= 0 && (int)v17 >= v14 && v13 >= 0 && SHIDWORD(v17) >= v15 )
    {
      if ( v8 )
      {
        HmgDecrementShareReferenceCountEx(v8, 0LL);
      }
      PopThreadGuardedObject(v23);
      return 1;
    }
    LODWORD(v21) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 1LL, (__int64)this, v16, (__int64)a2, 0LL, 0LL, v21);
    if ( v12 > v14 )
    {
      v18 = v12;
      v12 = v14;
      v14 = v18;
    }
    if ( v13 > v15 )
    {
      v19 = v13;
      v13 = v15;
      v15 = v19;
    }
    if ( v12 < 0 )
    {
      v12 = 0;
    }
    LODWORD(v22) = v12;
    if ( v13 < 0 )
    {
      v13 = 0;
    }
    DWORD1(v22) = v13;
    if ( (int)v17 < v14 )
    {
      v14 = v17;
    }
    DWORD2(v22) = v14;
    if ( SHIDWORD(v17) < v15 )
    {
      v15 = HIDWORD(v17);
    }
    HIDWORD(v22) = v15;
    if ( v14 >= v12 )
    {
      if ( v15 < v13 )
      {
        v13 = v15;
      }
      DWORD1(v22) = v13;
    }
    else
    {
      LODWORD(v22) = v14;
    }
    v20 = v24;
    *(_OWORD *)a3 = v22;
    if ( v20 )
    {
      HmgDecrementShareReferenceCountEx(v20, 0LL);
    }
  }
  PopThreadGuardedObject(v23);
  return v3;
}
