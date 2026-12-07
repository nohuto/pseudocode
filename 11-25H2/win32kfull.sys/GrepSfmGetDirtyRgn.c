/*
 * XREFs of ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 * Callers:
 *     GreSfmGetDirtyRgn
 * Callees:
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall GrepSfmGetDirtyRgn(
        struct SFMLOGICALSURFACE *this,
        int *a2,
        HRGN *a3,
        HRGN *a4,
        HRGN *a5,
        HRGN *a6,
        struct _POINTL *a7,
        int *a8,
        int *a9)
{
  char *v9; // rbx
  int *v10; // r15
  unsigned int v15; // esi
  int *v16; // rcx
  __int64 v17; // rax
  int *v18; // rax
  __int64 v19; // r8
  int *v20; // rdx
  int v21; // ecx
  int v22; // eax
  bool v23; // zf
  int **v24; // rdx
  HRGN v25; // rax
  HRGN v27; // rax
  __int64 v28; // r9
  HRGN *v29; // rsi
  __int64 v30; // rax
  struct _POINTL *v31; // rcx
  int *v32; // [rsp+20h] [rbp-10h] BYREF
  __int64 v33; // [rsp+28h] [rbp-8h] BYREF
  int *v34; // [rsp+60h] [rbp+30h] BYREF

  v9 = (char *)this + 256;
  v10 = 0LL;
  v15 = -1073741811;
  if ( this != (struct SFMLOGICALSURFACE *)-256LL )
  {
    GreAcquirePushLockExclusive((__int64)this + 256);
  }
  v16 = a9;
  *a9 = 0;
  if ( *((_QWORD *)this + 23) )
  {
    *v16 = *((_DWORD *)this + 42);
    if ( *((_DWORD *)this + 42) == 1 && (int *)SFMLOGICALSURFACE::uiCookie(this) == a2 )
    {
      v10 = (int *)a6;
      if ( a6 )
      {
        v29 = a5;
        v34 = (int *)*((_QWORD *)this + 20);
        if ( a5 && *((_QWORD *)this + 18) )
        {
          a9 = (int *)*((_QWORD *)this + 18);
          *v29 = (HRGN)RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
        }
        EtwTranslationUpdateOffsetDWM(*(_QWORD *)this, *((unsigned int *)this + 38), HIDWORD(*((_QWORD *)this + 19)));
        EtwTraceMoveRegion(*(_QWORD *)this, 0LL, 6LL, *((_QWORD *)this + 20));
        v30 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v34);
        v31 = a7;
        *(_QWORD *)v10 = v30;
        v10 = 0LL;
        if ( v31 )
        {
          *v31 = *(struct _POINTL *)((char *)this + 152);
        }
        METAREGION::vClearMoveData((struct SFMLOGICALSURFACE *)((char *)this + 128), 0);
      }
    }
    else if ( a6 )
    {
      *a6 = 0LL;
    }
    if ( a8 )
    {
      *a8 = (*((_DWORD *)this + 63) >> 4) & 1;
    }
    if ( a3 )
    {
      v17 = *((_QWORD *)this + 23);
      v18 = v17 ? *(int **)(v17 + 8) : v10;
      if ( v18 == a2 )
      {
        a9 = (int *)*((_QWORD *)this + 16);
        if ( a9 )
        {
          EtwTraceDWMGetDirtyRegion(*(_QWORD *)this, 0LL);
          v27 = (HRGN)RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
          *a3 = v27;
          if ( v27 )
          {
            *((_QWORD *)this + 16) = v10;
            *((_DWORD *)this + 63) &= ~2u;
          }
        }
      }
    }
    if ( !a4 || (*((_DWORD *)this + 63) & 4) == 0 && a2 )
    {
      goto LABEL_26;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&a9);
    v19 = *((_QWORD *)this + 11);
    v20 = (int *)*((_QWORD *)this + 10);
    v33 = v19;
    v32 = v20;
    if ( a9 == v10 )
    {
      goto LABEL_26;
    }
    v21 = (int)v10;
    v22 = (int)v10;
    LOBYTE(v21) = v20 != 0LL;
    LOBYTE(v22) = v19 != 0;
    if ( v22 == v21 )
    {
      if ( v19 )
      {
        if ( v32 == v10 )
        {
LABEL_23:
          if ( a9 != v10 )
          {
            v25 = (HRGN)RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
            *a4 = v25;
            if ( !v25 )
            {
              RGNOBJ::vDeleteRGNOBJ((__int64)&a9);
            }
          }
LABEL_26:
          v15 = (unsigned int)v10;
          goto LABEL_27;
        }
        v34 = v10;
        RGNMEMOBJ::vInitialize((__int64)&v34, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v34);
        if ( (*((_DWORD *)this + 63) & 4) != 0 )
        {
          if ( v34 != v10 )
          {
            LOBYTE(v28) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v34, (__int64)&v33, (__int64)&v32, v28) )
            {
              RGNOBJ::vSwap((__int64)&v34, (__int64)&a9);
            }
          }
        }
        else
        {
          RGNOBJ::bCopy((__int64)&a9, (__int64)&v33);
        }
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v34);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v34);
      }
    }
    else
    {
      v23 = v20 == 0LL;
      v24 = &v32;
      if ( v23 )
      {
        v24 = (int **)&v33;
      }
      RGNOBJ::bCopy((__int64)&a9, (__int64)v24);
    }
    if ( v32 != v10 && (*((_DWORD *)this + 63) & 0x10) != 0 )
    {
      RGNOBJ::vSet((__int64)&v32);
    }
    goto LABEL_23;
  }
LABEL_27:
  if ( v9 )
  {
    GreReleasePushLockExclusive((__int64)v9);
  }
  return v15;
}
