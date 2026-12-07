/*
 * XREFs of ?ValidateParents@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     __security_check_cookie
 *     IntersectWithParents
 *     LogicalToPhysicalInPlaceRgnWorker
 */

__int64 __fastcall ValidateParents(struct tagWND *a1, int a2)
{
  struct tagWND *v3; // r8
  __int64 v4; // rax
  int v5; // r15d
  int v6; // ebp
  struct tagWND *v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  HRGN v16; // r14
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  HRGN v21; // [rsp+30h] [rbp-48h] BYREF
  __int128 v22; // [rsp+38h] [rbp-40h] BYREF
  struct tagRECT v23; // [rsp+48h] [rbp-30h] BYREF

  v23 = 0LL;
  v3 = a1;
  v22 = 0LL;
  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  while ( (*(_BYTE *)(v4 + 31) & 0x40) != 0 )
  {
    v3 = (struct tagWND *)*((_QWORD *)v3 + 13);
    v4 = *((_QWORD *)v3 + 5);
  }
  v6 = 0;
  v7 = a1;
  if ( *(char *)(*((_QWORD *)v3 + 5) + 18LL) < 0 )
  {
    v6 = a2;
  }
  while ( 1 )
  {
    do
    {
      v7 = (struct tagWND *)*((_QWORD *)v7 + 13);
      if ( v7 )
      {
        v8 = *((_QWORD *)v7 + 5);
        if ( (*(_BYTE *)(v8 + 31) & 2) == 0 )
        {
          continue;
        }
      }
      return 1LL;
    }
    while ( !*(_QWORD *)(v8 + 136) );
    if ( v6 )
    {
      break;
    }
    if ( !v5 )
    {
      v5 = 1;
      v22 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
      if ( !(unsigned int)IntersectWithParents((__int64)a1, (signed int *)&v22) )
      {
        return 1LL;
      }
      UserSessionState = W32GetUserSessionState(v10);
      SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 50880), (__int64)&v22);
      v13 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
      if ( v13 )
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v12) + 50880);
        v20 = W32GetUserSessionState(v19);
        if ( !(unsigned int)GreCombineRgn(*(_QWORD *)(v20 + 50880), v18, v13, 1LL) )
        {
          return 1LL;
        }
      }
    }
    v23 = *(struct tagRECT *)(*((_QWORD *)v7 + 5) + 88LL);
    if ( !(unsigned int)IntersectWithParents((__int64)v7, &v23.left) )
    {
      return 1LL;
    }
    v21 = *(HRGN *)(W32GetUserSessionState(v14) + 50880);
    v15 = LogicalToPhysicalInPlaceRgnWorker(a1, (__int64 *)&v21, 0);
    v16 = v21;
    v17 = v15;
    InternalInvalidate2(v7, v21, v21, &v23, 0x8048u);
    if ( v17 )
    {
      GreDeleteObject((__int64)v16);
    }
  }
  return 0LL;
}
