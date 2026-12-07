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
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // rsi
  char v17; // r14
  bool v18; // zf
  LONG v19; // edx
  int v20; // r8d
  __int64 v21; // r9
  __int64 v22; // r10
  int v23; // eax
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r13
  char v27; // r14
  int v28; // edx
  LONG left; // r8d
  __int64 v30; // r9
  __int64 v31; // r10
  int v32; // eax
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  int v35; // [rsp+20h] [rbp-30h]
  int v36; // [rsp+20h] [rbp-30h]
  tagRECT v37; // [rsp+28h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( !IsTopLevelWindow((__int64)a1) )
  {
    v5 = *((_QWORD *)a1 + 13);
LABEL_3:
    if ( v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 256LL);
      return ValidateHmonitorNoRip(v6);
    }
    return v3;
  }
  UserSessionState = W32GetUserSessionState(v4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42562), 1u);
  if ( Prop )
  {
    if ( *(_QWORD *)a1 == Prop )
    {
      return v3;
    }
    v5 = ValidateHwnd(Prop);
    goto LABEL_3;
  }
  v10 = *((_QWORD *)a1 + 5);
  v11 = *(_DWORD *)(v10 + 288);
  if ( (v11 & 0xF) == 2
    || ((*(_BYTE *)(v10 + 16) & 8) != 0 || (*(_BYTE *)(v10 + 30) & 3) != 0)
    && !IsRectEmptyInl((const struct tagRECT *)(v10 + 104))
    && ((*(_BYTE *)(v10 + 26) & 8) == 0 || (*(_BYTE *)(v10 + 27) & 0x20) != 0)
    || (*(_BYTE *)(v10 + 20) & 0x40) != 0
    || (*((_DWORD *)a1 + 95) & 0x400) != 0 )
  {
    return v3;
  }
  v12 = *((_QWORD *)a1 + 15);
  if ( v12 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 16) + 464LL) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
      && (((unsigned __int16)(v11 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v12 + 40) + 288LL) >> 8)) & 0x1FF) != 0 )
    {
      return 0LL;
    }
    do
    {
      if ( IsCandidateTransformOwner((struct tagWND *)v12, a1) )
      {
        break;
      }
      v12 = *(_QWORD *)(v12 + 120);
    }
    while ( v12 );
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 6LL) & 1) != 0
    && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29C )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::Init(&rcDst, *(_QWORD *)(*((_QWORD *)a1 + 35) + 8LL));
    if ( **(_QWORD **)&rcDst.left )
    {
      v37 = 0LL;
      if ( v12 || (v12 = *(_QWORD *)(**(_QWORD **)&rcDst.left + 8LL)) != 0 )
      {
        v12 &= -(__int64)IntersectRect(
                           &v37,
                           (const RECT *)(*((_QWORD *)a1 + 5) + 88LL),
                           (const RECT *)(*(_QWORD *)(v12 + 40) + 88LL));
      }
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rcDst.left);
  }
  if ( v12 )
  {
    v3 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 256LL));
    if ( v3 )
    {
      return v3;
    }
  }
  v13 = *((_QWORD *)a1 + 12);
  v14 = *((_QWORD *)a1 + 11);
  while ( 1 )
  {
    while ( !v13 )
    {
      if ( !v14 )
      {
        return v3;
      }
LABEL_40:
      v26 = *((_QWORD *)a1 + 5);
      v16 = *(_QWORD *)(v14 + 40);
      v36 = 0;
      LOBYTE(v1) = ~*(_BYTE *)(v26 + 27);
      v27 = (*(_BYTE *)(v26 + 26) >> 3) & (v1 >> 5);
      v37.left = *(_BYTE *)(v26 + 27) & 8;
      v1 = v27 & 1;
      v18 = (*(_BYTE *)(v16 + 31) & 0x10) == 0;
      rcDst = 0LL;
      if ( !v18
        && ((*(_BYTE *)(v16 + 16) & 8) != 0 || (*(_BYTE *)(v16 + 30) & 3) != 0)
        && !IsRectEmptyInl((const struct tagRECT *)(v16 + 104))
        && ((*(_BYTE *)(v16 + 26) & 8) == 0 || (*(_BYTE *)(v16 + 27) & 0x20) != 0)
        && (*(_QWORD *)(v30 + 472) == *(_QWORD *)(v31 + 472) || *(_QWORD *)(v30 + 464) == *(_QWORD *)(v31 + 464))
        && (((unsigned __int16)(*(_DWORD *)(v26 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v16 + 288) >> 8)) & 0x1FF) == 0 )
      {
        if ( left || v1 )
        {
          v32 = IsAdjacentRect((const struct tagRECT *)(v26 + 88), (const struct tagRECT *)(v16 + 88));
          left = v37.left;
          v28 = v32;
          v36 = v32;
        }
        if ( !left || v28 || IntersectRect(&rcDst, (const RECT *)(v26 + 88), (const RECT *)(v16 + 88)) )
        {
          if ( !v1 || v36 )
          {
            goto LABEL_69;
          }
          if ( UnionRect(&rcDst, (const RECT *)(v26 + 88), (const RECT *)(v16 + 88)) )
          {
            v34 = *(_QWORD *)&rcDst.left - *v33;
            if ( *(_QWORD *)&rcDst.left == *v33 )
            {
              v34 = *(_QWORD *)&rcDst.right - v33[1];
            }
            if ( !v34 )
            {
              goto LABEL_69;
            }
          }
        }
      }
      v14 = *(_QWORD *)(v14 + 88);
    }
    v15 = *((_QWORD *)a1 + 5);
    v16 = *(_QWORD *)(v13 + 40);
    v35 = 0;
    LOBYTE(v1) = ~*(_BYTE *)(v15 + 27);
    v17 = (*(_BYTE *)(v15 + 26) >> 3) & (v1 >> 5);
    v37.left = *(_BYTE *)(v15 + 27) & 8;
    v1 = v17 & 1;
    v18 = (*(_BYTE *)(v16 + 31) & 0x10) == 0;
    rcDst = 0LL;
    if ( !v18
      && ((*(_BYTE *)(v16 + 16) & 8) != 0 || (*(_BYTE *)(v16 + 30) & 3) != 0)
      && !IsRectEmptyInl((const struct tagRECT *)(v16 + 104))
      && ((*(_BYTE *)(v16 + 26) & 8) == 0 || (*(_BYTE *)(v16 + 27) & 0x20) != 0)
      && (*(_QWORD *)(v21 + 472) == *(_QWORD *)(v22 + 472) || *(_QWORD *)(v21 + 464) == *(_QWORD *)(v22 + 464))
      && (((unsigned __int16)(*(_DWORD *)(v16 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v15 + 288) >> 8)) & 0x1FF) == 0 )
    {
      if ( v19 || v1 )
      {
        v23 = IsAdjacentRect((const struct tagRECT *)(v15 + 88), (const struct tagRECT *)(v16 + 88));
        v19 = v37.left;
        v20 = v23;
        v35 = v23;
      }
      if ( !v19 || v20 || IntersectRect(&rcDst, (const RECT *)(v15 + 88), (const RECT *)(v16 + 88)) )
      {
        if ( !v1 || v35 )
        {
          break;
        }
        if ( UnionRect(&rcDst, (const RECT *)(v15 + 88), (const RECT *)(v16 + 88)) )
        {
          v25 = *(_QWORD *)&rcDst.left - *v24;
          if ( *(_QWORD *)&rcDst.left == *v24 )
          {
            v25 = *(_QWORD *)&rcDst.right - v24[1];
          }
          if ( !v25 )
          {
            break;
          }
        }
      }
    }
    v13 = *(_QWORD *)(v13 + 96);
    if ( v14 )
    {
      goto LABEL_40;
    }
  }
LABEL_69:
  v6 = *(_QWORD *)(v16 + 256);
  return ValidateHmonitorNoRip(v6);
}
