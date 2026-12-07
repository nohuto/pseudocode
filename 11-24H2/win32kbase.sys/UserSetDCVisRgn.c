/*
 * XREFs of UserSetDCVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     _guard_dispatch_icall
 *     CreateEmptyRgnPublic
 *     GetStyleWindow
 *     GreCombineRgn
 *     GreDeleteObject
 *     GreOffsetRgn
 *     GreSetRectRgn
 *     IsGetStyleWindowSupported
 */

void __fastcall UserSetDCVisRgn(HRGN *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  HRGN v10; // r14
  _DWORD *v11; // rbx
  unsigned int v12; // ebp
  __int64 *v13; // rsi
  HRGN v14; // r15
  unsigned int (__fastcall *v15)(HRGN *, HRGN, HRGN, _QWORD); // rax
  struct HOBJ__ *EmptyRgnPublic; // rsi
  int v17; // ebp
  HRGN v18; // rcx
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rbp
  struct _RECTL *v23; // [rsp+20h] [rbp-28h]
  HRGN v24; // [rsp+50h] [rbp+8h] BYREF

  v24 = 0LL;
  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  v9 = *(int (**)(void))(v5 + 2568);
  if ( v9 && v9() >= 0 )
  {
    v10 = a1[11];
    v11 = a1 + 6;
    v12 = *((_DWORD *)a1 + 12);
    v13 = (__int64 *)(a1 + 10);
    v14 = a1[10];
    v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 48);
    v15 = *(unsigned int (__fastcall **)(HRGN *, HRGN, HRGN, _QWORD))(v6 + 2576);
    if ( v15 && v15(&v24, v14, v10, v12) )
    {
      *v11 &= ~0x10000000u;
      v11 = a1 + 6;
      goto LABEL_6;
    }
  }
  else
  {
    v11 = a1 + 6;
    v13 = (__int64 *)(a1 + 10);
  }
  *v11 |= 0x10000000u;
LABEL_6:
  if ( (unsigned __int64)a1[4] > 2
    && (int)IsGetStyleWindowSupported(v6, v5, v7, v8) >= 0
    && (StyleWindow = GetStyleWindow(*v13, v20, v21, v8)) != 0LL )
  {
    EmptyRgnPublic = (struct HOBJ__ *)CreateEmptyRgnPublic();
    GreCombineRgn((HRGN)EmptyRgnPublic, a1[4], 0LL, 5);
    GreOffsetRgn(
      (__int64)EmptyRgnPublic,
      *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL),
      *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 92LL));
    v17 = 1;
  }
  else
  {
    EmptyRgnPublic = (struct HOBJ__ *)a1[4];
    v17 = 0;
  }
  if ( (*v11 & 0x80u) != 0 )
  {
    v18 = v24;
    if ( EmptyRgnPublic )
    {
      v19 = 1;
LABEL_16:
      GreCombineRgn(v18, v18, (HRGN)EmptyRgnPublic, v19);
      goto LABEL_10;
    }
  }
  else
  {
    if ( (*v11 & 0x40) == 0 )
    {
      goto LABEL_10;
    }
    v18 = v24;
    if ( EmptyRgnPublic != (struct HOBJ__ *)1 )
    {
      v19 = 4;
      goto LABEL_16;
    }
  }
  LODWORD(v23) = 0;
  GreSetRectRgn((__int64)v18, 0, 0, 0, v23);
LABEL_10:
  ResetOrg(v24, (_ERESOURCE *)a1, 1LL, v8);
  if ( v17 )
  {
    GreDeleteObject(EmptyRgnPublic);
  }
}
