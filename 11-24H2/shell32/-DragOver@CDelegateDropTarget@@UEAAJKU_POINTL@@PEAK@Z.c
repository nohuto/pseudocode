/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1805876D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x180291A08 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180587BA0 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  unsigned int *v4; // rdi
  int v8; // r13d
  int v9; // r15d
  HWND v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r14d
  int v21; // [rsp+34h] [rbp-1Ch] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+40h] BYREF
  struct _POINTL v25; // [rsp+A0h] [rbp+50h]
  unsigned int *v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v4 = a4;
  v8 = 0;
  v9 = 0;
  v23 = 0LL;
  v21 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v11 = (HWND)*((_QWORD *)this + 5);
  Point = (tagPOINT)a3;
  ScreenToClient(v11, &Point);
  v12 = DAD_AutoScroll(*((HWND *)this + 5), (AUTO_SCROLL_DATA *)this + 2, &Point) ? 0x80000000 : 0;
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, int *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v23,
         &v21) < 0
    || v23 == *((_QWORD *)this + 7) && (*((_BYTE *)this + 48) & 1) != 0 )
  {
    if ( *((_DWORD *)this + 16) == a2 || (v18 = *((_QWORD *)this + 3)) == 0 )
    {
      v16 = *((_DWORD *)this + 17);
      v17 = 1;
      v24 = v16;
    }
    else
    {
      v24 = *v4;
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v18 + 32LL))(
              v18,
              a2,
              a3,
              &v24);
      v16 = v24;
      v8 = v19;
      v17 = 0;
    }
  }
  else
  {
    *((_DWORD *)this + 12) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v13 = *(_QWORD *)this;
    v14 = v23;
    *((_QWORD *)this + 7) = v23;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v13 + 72))(
      this,
      v14,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 24);
    v15 = *((_QWORD *)this + 3);
    v4 = v26;
    if ( v15
      && (v24 = *v26,
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 *((_QWORD *)this + 2),
                 a2,
                 a3,
                 &v24),
          v8 >= 0) )
    {
      v16 = v24;
      v9 = 0x40000000;
    }
    else
    {
      v16 = 0;
      v24 = 0;
    }
    v17 = 0;
  }
  *((_DWORD *)this + 17) = v16;
  *((_DWORD *)this + 16) = a2;
  if ( v21 )
    v20 = v9 | v21 | v12;
  else
    v20 = v16 | (v16 != 0 ? v9 : 0) | v12;
  *v4 = v20;
  if ( !v17 || Point.x != *((_DWORD *)this + 18) || Point.y != *((_DWORD *)this + 19) )
  {
    DADHelper_DragMove(*((HWND *)this + 4), a3);
    *((_DWORD *)this + 19) = v25.y;
    *((_DWORD *)this + 18) = a3.x;
  }
  return (unsigned int)v8;
}
