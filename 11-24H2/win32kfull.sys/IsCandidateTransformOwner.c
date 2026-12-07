/*
 * XREFs of ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     GetInheritedMonitor
 * Callees:
 *     ?IsAdjacentRect@@YAHPEBUtagRECT@@0@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     UnionRect
 */

_BOOL8 __fastcall IsCandidateTransformOwner(struct tagWND *a1, struct tagWND *a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // r14d
  int v6; // esi
  bool v7; // zf
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebp
  __int64 v12; // rdx
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  v4 = *((_QWORD *)a1 + 5);
  LOBYTE(v2) = ~*(_BYTE *)(v3 + 27);
  v5 = *(_BYTE *)(v3 + 27) & 8;
  v6 = (*(_BYTE *)(v3 + 26) >> 3) & (unsigned __int8)(v2 >> 5) & 1;
  v7 = (*(_BYTE *)(v4 + 31) & 0x10) == 0;
  rcDst = 0LL;
  if ( v7 || (*(_BYTE *)(v4 + 16) & 8) == 0 && (*(_BYTE *)(v4 + 30) & 3) == 0 )
  {
    return 0LL;
  }
  if ( IsRectEmptyInl((const struct tagRECT *)(v4 + 104))
    || (*(_BYTE *)(v4 + 26) & 8) != 0 && (*(_BYTE *)(v4 + 27) & 0x20) == 0 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v9 + 472) != *(_QWORD *)(v10 + 472) && *(_QWORD *)(v9 + 464) != *(_QWORD *)(v10 + 464) )
  {
    return 0LL;
  }
  if ( (((unsigned __int16)(*(_DWORD *)(v3 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v4 + 288) >> 8)) & 0x1FF) != 0 )
  {
    return 0LL;
  }
  if ( !v5 && !v6 )
  {
    return 1LL;
  }
  v11 = IsAdjacentRect((const struct tagRECT *)(v3 + 88), (const struct tagRECT *)(v4 + 88));
  if ( v5 )
  {
    if ( !v11 && !IntersectRect(&rcDst, (const RECT *)(v3 + 88), (const RECT *)(v4 + 88)) )
    {
      return 0LL;
    }
  }
  if ( !v6 || v11 )
  {
    return 1LL;
  }
  if ( !UnionRect(&rcDst, (const RECT *)(v3 + 88), (const RECT *)(v4 + 88)) )
  {
    return 0LL;
  }
  v12 = *(_QWORD *)&rcDst.left - *(_QWORD *)(v3 + 88);
  if ( *(_QWORD *)&rcDst.left == *(_QWORD *)(v3 + 88) )
  {
    v12 = *(_QWORD *)&rcDst.right - *(_QWORD *)(v3 + 96);
  }
  return !v12;
}
