/*
 * XREFs of xxxGetUpdateRgn
 * Callers:
 *     NtUserGetUpdateRgn
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     IntersectWithParents
 *     MirrorRegion
 *     SetOrClrWF
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxGetUpdateRgn(struct tagWND *a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF

  v18 = 0LL;
  if ( a3 )
  {
    xxxSimpleDoSyncPaint(a1);
  }
  SetOrClrWF(0, a1, 0x120u, 1);
  v5 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v5 + 136) )
  {
    v18 = *(_OWORD *)(v5 + 104);
    v6 = IntersectWithParents((__int64)a1, (signed int *)&v18);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) == 1LL )
    {
      if ( v6 )
      {
        v12 = 2;
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          v15 = *(_DWORD *)(v14 + 104);
          v16 = -*(_DWORD *)(v14 + 108);
          HIDWORD(v18) -= *(_DWORD *)(v14 + 108);
          v17 = -v15;
          LODWORD(v18) = v17 + v18;
          DWORD2(v18) += v17;
          DWORD1(v18) += v16;
        }
        SetRectRgnIndirect(a2, (__int64)&v18);
        goto LABEL_8;
      }
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v7);
      SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 50888), (__int64)&v18);
      v9 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
      v11 = W32GetUserSessionState(v10);
      v12 = GreCombineRgn(a2, *(_QWORD *)(v11 + 50888), v9, 1LL);
      if ( v12 >= 2 )
      {
        if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
        {
          GreOffsetRgn(
            a2,
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL),
            (unsigned int)-*(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL));
        }
LABEL_8:
        MirrorRegion((__int64)a1, a2, 1);
        return v12;
      }
    }
  }
  SetEmptyRgn(a2);
  return 1LL;
}
