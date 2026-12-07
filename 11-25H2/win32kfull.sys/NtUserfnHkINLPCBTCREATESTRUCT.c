/*
 * XREFs of ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     memset_0
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 */

__int64 __fastcall NtUserfnHkINLPCBTCREATESTRUCT(
        unsigned int a1,
        __int64 a2,
        struct tagCBT_CREATEWNDW *volatile a3,
        int a4)
{
  struct tagCBT_CREATEWNDW *volatile v7; // rcx
  _BYTE *lpcs; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  tagCREATESTRUCTW *v15; // [rsp+20h] [rbp-A8h]
  struct tagCBT_CREATEWNDW v16; // [rsp+28h] [rbp-A0h] BYREF
  _OWORD v17[3]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v18; // [rsp+70h] [rbp-58h]
  __int128 v19; // [rsp+80h] [rbp-48h]
  _QWORD v20[2]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v21[32]; // [rsp+A0h] [rbp-28h] BYREF

  v16 = 0LL;
  memset_0(v17, 0, 0x70uLL);
  v7 = (struct tagCBT_CREATEWNDW *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a3 < MmUserProbeAddress )
  {
    v7 = a3;
  }
  v16 = *v7;
  lpcs = v16.lpcs;
  if ( v16.lpcs >= (tagCREATESTRUCTW *)MmUserProbeAddress )
  {
    lpcs = (_BYTE *)MmUserProbeAddress;
  }
  *lpcs = *lpcs;
  lpcs[79] = lpcs[79];
  v15 = v16.lpcs;
  v17[0] = *(_OWORD *)&v16.lpcs->lpCreateParams;
  v17[1] = *(_OWORD *)&v16.lpcs->hMenu;
  v17[2] = *(_OWORD *)&v16.lpcs->cy;
  v18 = *(_OWORD *)&v16.lpcs->style;
  v19 = *(_OWORD *)&v16.lpcs->lpszClass;
  v16.lpcs = (tagCREATESTRUCTW *)v17;
  v9 = *((_QWORD *)&v18 + 1);
  if ( !a4 )
  {
    if ( *((_QWORD *)&v18 + 1) )
    {
      if ( (BYTE8(v18) & 1) != 0 )
      {
        goto LABEL_23;
      }
      v9 = *((_QWORD *)&v18 + 1);
    }
    v20[1] = v9;
    HIDWORD(v20[0]) &= ~0x80000000;
    if ( v9 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)(v9 + 2 * v11) );
      LODWORD(v20[0]) = 2 * v11;
      HIDWORD(v20[0]) = (2 * v11 + 2) & 0x7FFFFFFF;
    }
    else
    {
      v20[0] = 0LL;
    }
    v12 = v19;
    if ( (v19 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      goto LABEL_26;
    }
    if ( (_QWORD)v19 )
    {
      if ( (v19 & 1) != 0 )
      {
LABEL_23:
        ExRaiseDatatypeMisalignment();
      }
      v12 = v19;
    }
    RtlInitLargeUnicodeString((__int64)v21, v12);
    goto LABEL_26;
  }
  if ( *((_QWORD *)&v18 + 1) )
  {
    v9 = *((_QWORD *)&v18 + 1);
  }
  RtlInitLargeAnsiString((__int64)v20, v9);
  v10 = v19;
  if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (_QWORD)v19 )
    {
      v10 = v19;
    }
    RtlInitLargeAnsiString((__int64)v21, v10);
  }
LABEL_26:
  v13 = xxxCallNextHookEx(a1, a2, (unsigned int *)&v16);
  a3->hwndInsertAfter = v16.hwndInsertAfter;
  v15->x = v16.lpcs->x;
  v15->y = v16.lpcs->y;
  v15->cx = v16.lpcs->cx;
  v15->cy = v16.lpcs->cy;
  return v13;
}
