/*
 * XREFs of ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 * Callers:
 *     NtGdiRectVisible
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepRectVisible(DC **this, struct tagRECT *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  struct REGION *v6; // rax
  DC *v7; // rcx
  __int128 v8; // xmm0
  int v9; // ebx
  unsigned int v10; // edi
  DC *v11; // rbx
  int v12; // ecx
  int v13; // eax
  DC *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  LONG right; // eax
  LONG left; // edx
  __int64 v20; // rdx
  struct _RECTL *v21; // r9
  __int64 v22; // r9
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  struct REGION *v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  bool v27; // [rsp+48h] [rbp-B8h]
  _BYTE v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  _BYTE v30[144]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v31; // [rsp+160h] [rbp+60h] BYREF
  struct _POINTL v32; // [rsp+170h] [rbp+70h] BYREF
  struct _POINTL v33; // [rsp+178h] [rbp+78h] BYREF
  LONG v34; // [rsp+180h] [rbp+80h]
  LONG bottom; // [rsp+184h] [rbp+84h]
  LONG v36; // [rsp+188h] [rbp+88h]
  LONG v37; // [rsp+18Ch] [rbp+8Ch]

  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v30);
  v5 = 0;
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v30, (__int64)this, 1LL) )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v4);
    return 1LL;
  }
  v6 = XDCOBJ::prgnEffRao(this);
  v7 = *this;
  v8 = (__int128)*a2;
  v25 = v6;
  v31 = v8;
  v9 = *(_DWORD *)(*((_QWORD *)v7 + 122) + 208LL);
  DC::QuickInitXform((__int64)v7, (__int64)&v23, 2147484164LL);
  v10 = 2;
  v26 = v23;
  v27 = v9 != 2;
  if ( (*(_BYTE *)(v23 + 32) & 1) == 0 )
  {
    right = a2->right;
    left = a2->left;
    v32.y = a2->top;
    v33.x = right;
    v33.y = v32.y;
    v34 = right;
    bottom = a2->bottom;
    v37 = bottom;
    v32.x = left;
    v36 = left;
    PATHMEMOBJ::PATHMEMOBJ((__int64)v28);
    if ( v29 )
    {
      if ( (unsigned __int8)EPATHOBJ::bMoveTo((EPATHOBJ *)v28, (const struct EXFORMOBJR *)&v26, &v32)
        && (unsigned __int8)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v28, (const struct EXFORMOBJR *)&v26, &v33, 3LL)
        && (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v28) )
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23, (struct EPATHOBJ *)v28, 1LL, v21);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
        if ( v23 && v24 )
        {
          LOBYTE(v22) = 8;
          if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v24, (__int64)&v25, (__int64)&v23, v22)
            || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v24) == 1 )
          {
            v10 = 1;
          }
        }
        else
        {
          EngSetLastError(8u);
          v10 = -1;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
        goto LABEL_14;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v10 = -1;
LABEL_14:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v28);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v20);
    return v10;
  }
  EXFORMOBJ::vOrder((__int64)&v26, (__int64)&v31);
  v11 = *this;
  if ( ((*(_BYTE *)(v26 + 32) & 0x43) == 0x43 || (unsigned int)bCvtPts1(v26, (__int64)&v31, 2LL))
    && (*(_BYTE *)(*((_QWORD *)v11 + 122) + 108LL) & 1) != 0 )
  {
    v13 = v31 + 1;
    v12 = DWORD2(v31) + 1;
    LODWORD(v31) = v31 + 1;
    ++DWORD2(v31);
  }
  else
  {
    v12 = DWORD2(v31);
    v13 = v31;
  }
  v14 = *this;
  v15 = *((_DWORD *)*this + 10) & 1;
  LODWORD(v31) = *((_DWORD *)*this + 2 * v15 + 254) + v13;
  DWORD2(v31) = *((_DWORD *)v14 + 2 * v15 + 254) + v12;
  DWORD1(v31) += *((_DWORD *)v14 + 2 * v15 + 255);
  HIDWORD(v31) += *((_DWORD *)v14 + 2 * v15 + 255);
  LOBYTE(v5) = (unsigned int)RGNOBJ::bInside((__int64)&v25, (__int64)&v31) == 2;
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v16);
  return v5;
}
