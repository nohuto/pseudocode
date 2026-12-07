/*
 * XREFs of ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxBeginPaint
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     CalcWindowRgn
 *     DecPaintCount
 *     SetOrClrWF
 */

unsigned __int64 __fastcall GetNCUpdateRgn(struct tagWND *a1, int a2)
{
  unsigned __int64 EmptyRgnPublic; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax

  EmptyRgnPublic = *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL);
  if ( EmptyRgnPublic <= 1 )
  {
    return EmptyRgnPublic;
  }
  EmptyRgnPublic = CreateEmptyRgnPublic();
  if ( EmptyRgnPublic )
  {
    if ( (unsigned int)GreCombineRgn(EmptyRgnPublic, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
    {
      goto LABEL_5;
    }
    GreDeleteObject(EmptyRgnPublic);
  }
  EmptyRgnPublic = 1LL;
LABEL_5:
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    CalcWindowRgn((__int64)a1, *(_QWORD *)(UserSessionState + 50888), 1);
    v11 = W32GetUserSessionState(v10, v9);
    v12 = GreCombineRgn(
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
            *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL),
            *(_QWORD *)(v11 + 50888),
            1LL);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        GreDeleteObject(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
        SetOrClrWF(0, a1, 0x120u, 1);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0x10) == 0 )
        {
          DecPaintCount((__int64)a1);
        }
      }
    }
    else
    {
      GreDeleteObject(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 1LL;
    }
  }
  return EmptyRgnPublic;
}
