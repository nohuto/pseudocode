/*
 * XREFs of GetInheritedMonitor
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     GetNewMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsAdjacentRect@@YAHPEBUtagRECT@@0@Z
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     _IsTopLevelWindow
 *     IntersectRect
 *     UnionRect
 */

__int64 __fastcall GetInheritedMonitor(struct tagWND *a1)
{
  unsigned int v1; // r14d
  __int64 v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  unsigned __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rsi
  char v18; // r14
  bool v19; // zf
  LONG v20; // edx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // r10
  int v24; // eax
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r13
  char v28; // r14
  int v29; // edx
  LONG left; // r8d
  __int64 v31; // r9
  __int64 v32; // r10
  int v33; // eax
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-30h]
  int v38; // [rsp+20h] [rbp-30h]
  tagRECT v39; // [rsp+28h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    v6 = *((_QWORD *)a1 + 13);
LABEL_3:
    if ( v6 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 256LL);
      return ValidateHmonitorNoRip(v7);
    }
    return v3;
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42562), 1u);
  if ( Prop )
  {
    if ( *(_QWORD *)a1 == Prop )
    {
      return v3;
    }
    v6 = ValidateHwnd(Prop);
    goto LABEL_3;
  }
  v11 = *((_QWORD *)a1 + 5);
  v12 = *(_DWORD *)(v11 + 288);
  if ( (v12 & 0xF) == 2
    || ((*(_BYTE *)(v11 + 16) & 8) != 0 || (*(_BYTE *)(v11 + 30) & 3) != 0)
    && !IsRectEmptyInl((const struct tagRECT *)(v11 + 104))
    && ((*(_BYTE *)(v11 + 26) & 8) == 0 || (*(_BYTE *)(v11 + 27) & 0x20) != 0)
    || (*(_BYTE *)(v11 + 20) & 0x40) != 0
    || (*((_DWORD *)a1 + 95) & 0x400) != 0 )
  {
    return v3;
  }
  v13 = *((_QWORD *)a1 + 15);
  if ( v13 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 464LL) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
      && (((unsigned __int16)(v12 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v13 + 40) + 288LL) >> 8)) & 0x1FF) != 0 )
    {
      return 0LL;
    }
    do
    {
      if ( IsCandidateTransformOwner((struct tagWND *)v13, a1) )
      {
        break;
      }
      v13 = *(_QWORD *)(v13 + 120);
    }
    while ( v13 );
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 6LL) & 1) != 0
    && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29C )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(&rcDst, *(_QWORD *)(*((_QWORD *)a1 + 35) + 8LL));
    if ( **(_QWORD **)&rcDst.left )
    {
      v39 = 0LL;
      if ( v13 || (v13 = *(_QWORD *)(**(_QWORD **)&rcDst.left + 8LL)) != 0 )
      {
        v13 &= -(__int64)IntersectRect(
                           &v39,
                           (const RECT *)(*((_QWORD *)a1 + 5) + 88LL),
                           (const RECT *)(*(_QWORD *)(v13 + 40) + 88LL));
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rcDst.left, v36);
  }
  if ( v13 )
  {
    v3 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 256LL));
    if ( v3 )
    {
      return v3;
    }
  }
  v14 = *((_QWORD *)a1 + 12);
  v15 = *((_QWORD *)a1 + 11);
  while ( 1 )
  {
    while ( !v14 )
    {
      if ( !v15 )
      {
        return v3;
      }
LABEL_40:
      v27 = *((_QWORD *)a1 + 5);
      v17 = *(_QWORD *)(v15 + 40);
      v38 = 0;
      LOBYTE(v1) = ~*(_BYTE *)(v27 + 27);
      v28 = (*(_BYTE *)(v27 + 26) >> 3) & (v1 >> 5);
      v39.left = *(_BYTE *)(v27 + 27) & 8;
      v1 = v28 & 1;
      v19 = (*(_BYTE *)(v17 + 31) & 0x10) == 0;
      rcDst = 0LL;
      if ( !v19
        && ((*(_BYTE *)(v17 + 16) & 8) != 0 || (*(_BYTE *)(v17 + 30) & 3) != 0)
        && !IsRectEmptyInl((const struct tagRECT *)(v17 + 104))
        && ((*(_BYTE *)(v17 + 26) & 8) == 0 || (*(_BYTE *)(v17 + 27) & 0x20) != 0)
        && (*(_QWORD *)(v31 + 472) == *(_QWORD *)(v32 + 472) || *(_QWORD *)(v31 + 464) == *(_QWORD *)(v32 + 464))
        && (((unsigned __int16)(*(_DWORD *)(v27 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v17 + 288) >> 8)) & 0x1FF) == 0 )
      {
        if ( left || v1 )
        {
          v33 = IsAdjacentRect((const struct tagRECT *)(v27 + 88), (const struct tagRECT *)(v17 + 88));
          left = v39.left;
          v29 = v33;
          v38 = v33;
        }
        if ( !left || v29 || IntersectRect(&rcDst, (const RECT *)(v27 + 88), (const RECT *)(v17 + 88)) )
        {
          if ( !v1 || v38 )
          {
            goto LABEL_69;
          }
          if ( UnionRect(&rcDst, (const RECT *)(v27 + 88), (const RECT *)(v17 + 88)) )
          {
            v35 = *(_QWORD *)&rcDst.left - *v34;
            if ( *(_QWORD *)&rcDst.left == *v34 )
            {
              v35 = *(_QWORD *)&rcDst.right - v34[1];
            }
            if ( !v35 )
            {
              goto LABEL_69;
            }
          }
        }
      }
      v15 = *(_QWORD *)(v15 + 88);
    }
    v16 = *((_QWORD *)a1 + 5);
    v17 = *(_QWORD *)(v14 + 40);
    v37 = 0;
    LOBYTE(v1) = ~*(_BYTE *)(v16 + 27);
    v18 = (*(_BYTE *)(v16 + 26) >> 3) & (v1 >> 5);
    v39.left = *(_BYTE *)(v16 + 27) & 8;
    v1 = v18 & 1;
    v19 = (*(_BYTE *)(v17 + 31) & 0x10) == 0;
    rcDst = 0LL;
    if ( !v19
      && ((*(_BYTE *)(v17 + 16) & 8) != 0 || (*(_BYTE *)(v17 + 30) & 3) != 0)
      && !IsRectEmptyInl((const struct tagRECT *)(v17 + 104))
      && ((*(_BYTE *)(v17 + 26) & 8) == 0 || (*(_BYTE *)(v17 + 27) & 0x20) != 0)
      && (*(_QWORD *)(v22 + 472) == *(_QWORD *)(v23 + 472) || *(_QWORD *)(v22 + 464) == *(_QWORD *)(v23 + 464))
      && (((unsigned __int16)(*(_DWORD *)(v17 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v16 + 288) >> 8)) & 0x1FF) == 0 )
    {
      if ( v20 || v1 )
      {
        v24 = IsAdjacentRect((const struct tagRECT *)(v16 + 88), (const struct tagRECT *)(v17 + 88));
        v20 = v39.left;
        v21 = v24;
        v37 = v24;
      }
      if ( !v20 || v21 || IntersectRect(&rcDst, (const RECT *)(v16 + 88), (const RECT *)(v17 + 88)) )
      {
        if ( !v1 || v37 )
        {
          break;
        }
        if ( UnionRect(&rcDst, (const RECT *)(v16 + 88), (const RECT *)(v17 + 88)) )
        {
          v26 = *(_QWORD *)&rcDst.left - *v25;
          if ( *(_QWORD *)&rcDst.left == *v25 )
          {
            v26 = *(_QWORD *)&rcDst.right - v25[1];
          }
          if ( !v26 )
          {
            break;
          }
        }
      }
    }
    v14 = *(_QWORD *)(v14 + 96);
    if ( v15 )
    {
      goto LABEL_40;
    }
  }
LABEL_69:
  v7 = *(_QWORD *)(v17 + 256);
  return ValidateHmonitorNoRip(v7);
}
