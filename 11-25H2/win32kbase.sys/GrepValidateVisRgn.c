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
  __int64 v7; // rdx
  __int64 v8; // r9
  bool v9; // zf
  struct _BASEOBJECT *v10; // r8
  struct _BASEOBJECT *v11; // rdx
  __int64 v12; // rcx
  int v14; // r15d
  int v15; // esi
  int v16; // r14d
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  struct _BASEOBJECT *v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-88h]
  __int128 v24; // [rsp+50h] [rbp-78h]
  _QWORD v25[4]; // [rsp+60h] [rbp-68h] BYREF
  struct _BASEOBJECT *v26; // [rsp+80h] [rbp-48h]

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
  memset(v25, 0, sizeof(v25));
  PushThreadGuardedObject(
    v25,
    (__int64)v25,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v9 = (*((_DWORD *)this + 9) & 0x40000) == 0;
  v10 = 0LL;
  v26 = 0LL;
  if ( v9 )
  {
    v11 = (struct _BASEOBJECT *)*((_QWORD *)this + 62);
  }
  else
  {
    v12 = *((_QWORD *)this + 265);
    if ( v12 )
    {
      LOBYTE(v7) = 5;
      v10 = (struct _BASEOBJECT *)HmgShareLockCheck(v12, v7, 0LL, v8);
      v26 = v10;
      v11 = v10;
    }
    else
    {
      v11 = *(struct _BASEOBJECT **)(v6 + 2544);
    }
  }
  if ( !v11 )
  {
    SURFREF::~SURFREF((SURFREF *)v25);
    return 1;
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x20000) != 0 && *((int *)v11 + 28) < 0
    || (v14 = *((_DWORD *)a2 + 13),
        v15 = *((_DWORD *)a2 + 14),
        v16 = *((_DWORD *)a2 + 15),
        v17 = *((_DWORD *)a2 + 16),
        DC::bInFullScreen(this))
    || v15 == v17
    || v14 == v16
    || v14 == 0x7FFFFFFF && v17 == 0x80000000 && v15 == 0x7FFFFFFF && v16 == 0x80000000 )
  {
    if ( v10 )
    {
      HmgDecrementShareReferenceCountEx(v10, 0LL);
    }
    v3 = 1;
  }
  else
  {
    v19 = *(_QWORD *)(((*(_DWORD *)(v18 + 116) & 0x800) != 0 ? 0x264 : 0) + v18 + 56);
    if ( v14 < v16 && v15 < v17 && v14 >= 0 && (int)v19 >= v16 && v15 >= 0 && SHIDWORD(v19) >= v17 )
    {
      if ( v10 )
      {
        HmgDecrementShareReferenceCountEx(v10, 0LL);
      }
      PopThreadGuardedObject(v25);
      return 1;
    }
    LODWORD(v23) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 1LL, (__int64)this, v18, (__int64)a2, 0LL, 0LL, v23);
    if ( v14 > v16 )
    {
      v20 = v14;
      v14 = v16;
      v16 = v20;
    }
    if ( v15 > v17 )
    {
      v21 = v15;
      v15 = v17;
      v17 = v21;
    }
    if ( v14 < 0 )
    {
      v14 = 0;
    }
    LODWORD(v24) = v14;
    if ( v15 < 0 )
    {
      v15 = 0;
    }
    DWORD1(v24) = v15;
    if ( (int)v19 < v16 )
    {
      v16 = v19;
    }
    DWORD2(v24) = v16;
    if ( SHIDWORD(v19) < v17 )
    {
      v17 = HIDWORD(v19);
    }
    HIDWORD(v24) = v17;
    if ( v16 >= v14 )
    {
      if ( v17 < v15 )
      {
        v15 = v17;
      }
      DWORD1(v24) = v15;
    }
    else
    {
      LODWORD(v24) = v16;
    }
    v22 = v26;
    *(_OWORD *)a3 = v24;
    if ( v22 )
    {
      HmgDecrementShareReferenceCountEx(v22, 0LL);
    }
  }
  PopThreadGuardedObject(v25);
  return v3;
}
