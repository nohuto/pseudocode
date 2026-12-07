/*
 * XREFs of ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 * Callers:
 *     NtGdiGetAppClipBox
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepGetAppClipBox(struct XDCOBJ *this, struct tagRECT *a2)
{
  __int64 v4; // rdx
  LONG *p_top; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  LONG v8; // r10d
  LONG v9; // r11d
  __int64 v10; // rdx
  LONG v11; // r9d
  LONG v12; // r10d
  LONG v13; // r11d
  LONG bottom; // edx
  __int64 v15; // rdi
  unsigned int v16; // edi
  LONG left; // eax
  LONG right; // ecx
  LONG v20; // eax
  LONG x; // r9d
  LONG v22; // r11d
  LONG v23; // eax
  LONG v24; // edi
  LONG v25; // eax
  LONG v26; // eax
  LONG v27; // ecx
  LONG y; // r8d
  bool v29; // cc
  LONG v30; // r10d
  LONG v31; // eax
  LONG v32; // eax
  LONG v33; // eax
  LONG v34; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG v37; // eax
  LONG v38; // eax
  LONG v39; // eax
  LONG v40; // eax
  __int64 v41; // [rsp+28h] [rbp-91h] BYREF
  struct REGION *v42; // [rsp+30h] [rbp-89h] BYREF
  __int128 v43; // [rsp+40h] [rbp-79h] BYREF
  __int64 v44; // [rsp+50h] [rbp-69h]
  int v45; // [rsp+58h] [rbp-61h]
  _QWORD v46[14]; // [rsp+60h] [rbp-59h] BYREF
  struct _POINTL v47; // [rsp+D0h] [rbp+17h] BYREF
  LONG v48; // [rsp+D8h] [rbp+1Fh]
  LONG v49; // [rsp+DCh] [rbp+23h]
  LONG v50; // [rsp+E0h] [rbp+27h]
  LONG v51; // [rsp+E4h] [rbp+2Bh]
  LONG v52; // [rsp+E8h] [rbp+2Fh]
  LONG v53; // [rsp+ECh] [rbp+33h]

  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v46);
  v44 = 0LL;
  v43 = 0LL;
  v45 = 0;
  v46[0] = 0LL;
  memset(&v46[10], 0, 24);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v43, (__int64)this, 1LL) )
  {
    if ( (unsigned int)XDCOBJ::bFullScreen(this) )
    {
      *(_QWORD *)&a2->left = 0LL;
      v16 = 3;
      *(_QWORD *)&a2->right = 0LL;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  v42 = XDCOBJ::prgnEffRao((DC **)this);
  p_top = &a2->top;
  *a2 = *(struct tagRECT *)((char *)v42 + 52);
  if ( a2->left >= a2->right || *p_top >= a2->bottom )
  {
    *p_top = 0;
    v16 = 1;
    a2->left = 0;
    *(_QWORD *)&a2->right = 0LL;
LABEL_11:
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 108LL) & 1) != 0 )
    {
      left = a2->left;
      right = a2->right;
      if ( a2->left > right )
      {
        a2->left = right;
        a2->right = left;
      }
    }
    goto LABEL_12;
  }
  DC::QuickInitXform(*(_QWORD *)this, (__int64)&v41, 2147484674LL);
  v6 = v41;
  if ( !v41 )
  {
LABEL_13:
    v16 = 0;
    goto LABEL_12;
  }
  v7 = *(_QWORD *)this;
  v8 = a2->right;
  v9 = *p_top;
  v10 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 1;
  v11 = a2->left - *(_DWORD *)(*(_QWORD *)this + 8 * v10 + 1016);
  a2->left = v11;
  v12 = v8 - *(_DWORD *)(v7 + 8 * v10 + 1016);
  a2->right = v12;
  v13 = v9 - *(_DWORD *)(v7 + 8 * v10 + 1020);
  *p_top = v13;
  a2->bottom -= *(_DWORD *)(v7 + 8 * v10 + 1020);
  bottom = a2->bottom;
  if ( (*(_BYTE *)(v6 + 32) & 1) != 0 )
  {
    v15 = *(_QWORD *)this;
    if ( (*(_BYTE *)(v6 + 32) & 0x43) == 0x43 || (unsigned int)bCvtPts1(v6, (__int64)a2, 2LL) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v15 + 976) + 108LL) & 1) != 0 )
      {
        ++a2->left;
        ++a2->right;
      }
      v16 = RGNOBJ::iComplexity((RGNOBJ *)&v42);
    }
    else
    {
      v16 = 0;
    }
  }
  else
  {
    v51 = a2->bottom;
    v53 = bottom;
    v47.x = v11;
    v47.y = v13;
    v48 = v12;
    v49 = v13;
    v50 = v11;
    v52 = v12;
    EXFORMOBJ::bXform((EXFORMOBJ *)&v41, &v47, 4LL);
    v4 = (unsigned int)v48;
    v20 = v48;
    x = v47.x;
    v22 = v50;
    if ( v47.x < v48 )
    {
      v20 = v47.x;
    }
    if ( v20 >= v50 )
    {
      v23 = v50;
    }
    else
    {
      v23 = v48;
      if ( v47.x < v48 )
      {
        v23 = v47.x;
      }
    }
    v24 = v52;
    if ( v23 >= v52 )
    {
      v26 = v52;
    }
    else
    {
      v25 = v48;
      if ( v47.x < v48 )
      {
        v25 = v47.x;
      }
      if ( v25 >= v50 )
      {
        v26 = v50;
      }
      else
      {
        v26 = v48;
        if ( v47.x < v48 )
        {
          v26 = v47.x;
        }
      }
    }
    v27 = v49;
    y = v47.y;
    v29 = v47.y < v49;
    v30 = v51;
    a2->left = v26;
    v31 = v27;
    if ( v29 )
    {
      v31 = y;
    }
    if ( v31 >= v30 )
    {
      v32 = v30;
    }
    else
    {
      v32 = v27;
      if ( y < v27 )
      {
        v32 = y;
      }
    }
    if ( v32 >= v53 )
    {
      v34 = v53;
    }
    else
    {
      v33 = v27;
      if ( y < v27 )
      {
        v33 = y;
      }
      if ( v33 >= v30 )
      {
        v34 = v30;
      }
      else
      {
        v34 = v27;
        if ( y < v27 )
        {
          v34 = y;
        }
      }
    }
    a2->top = v34;
    v35 = v4;
    if ( x > (int)v4 )
    {
      v35 = x;
    }
    if ( v35 <= v22 )
    {
      v36 = v22;
    }
    else
    {
      v36 = v4;
      if ( x > (int)v4 )
      {
        v36 = x;
      }
    }
    if ( v36 <= v24 )
    {
      v4 = (unsigned int)v24;
    }
    else
    {
      v37 = v4;
      if ( x > (int)v4 )
      {
        v37 = x;
      }
      if ( v37 <= v22 )
      {
        v4 = (unsigned int)v22;
      }
      else if ( x > (int)v4 )
      {
        v4 = (unsigned int)x;
      }
    }
    a2->right = v4;
    v38 = v27;
    if ( y > v27 )
    {
      v38 = y;
    }
    if ( v38 <= v30 )
    {
      v39 = v30;
    }
    else
    {
      v39 = v27;
      if ( y > v27 )
      {
        v39 = y;
      }
    }
    if ( v39 <= v53 )
    {
      v27 = v53;
    }
    else
    {
      v40 = v27;
      if ( y > v27 )
      {
        v40 = y;
      }
      if ( v40 <= v30 )
      {
        v27 = v30;
      }
      else if ( y > v27 )
      {
        v27 = y;
      }
    }
    a2->bottom = v27;
    v16 = 3;
  }
  if ( v16 )
  {
    goto LABEL_11;
  }
LABEL_12:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v43, v4);
  return v16;
}
