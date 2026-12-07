/*
 * XREFs of SetDesktopPattern
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetGlobalDesktopPattern@@YAHPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     GreMarkDeletableBrush
 *     memset_0
 *     RecolorDeskPattern
 */

__int64 __fastcall SetDesktopPattern(__int64 a1, const wchar_t *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 SolidBrush; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  wchar_t v15; // ax
  __int128 *v16; // r8
  __int64 v17; // r9
  __int16 v18; // cx
  unsigned __int16 v19; // dx
  HBITMAP Bitmap; // rax
  __int64 v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-280h]
  __int64 v23; // [rsp+30h] [rbp-278h]
  __int128 v24; // [rsp+40h] [rbp-268h] BYREF
  wchar_t Str2[24]; // [rsp+50h] [rbp-258h] BYREF
  _WORD v26[264]; // [rsp+80h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(v26, 0, 0x208uLL);
  if ( !a2 )
  {
    LODWORD(v23) = 0;
    LODWORD(v22) = 260;
    if ( !(unsigned int)FastGetProfileStringFromIDW(a1, 4LL, 2LL, (__int64)&pszFormat, (__int64)v26, v22, v23) )
    {
      return v4;
    }
    a2 = v26;
  }
  RtlLoadStringOrError(82LL, (__int64)Str2, 20LL, 0LL);
  if ( v26[0] && _wcsicmp(a2, Str2) )
  {
    v15 = *a2;
    v16 = &v24;
    v24 = 0LL;
    v17 = 8LL;
    do
    {
      v18 = 0;
      if ( v15 )
      {
        v19 = v15;
        while ( v19 < 0x30u || v19 > 0x39u )
        {
          v15 = *++a2;
          v19 = *a2;
          if ( !*a2 )
          {
            goto LABEL_20;
          }
        }
        do
        {
          ++a2;
          v18 = v19 + 2 * (5 * v18 - 24);
          v15 = *a2;
          v19 = *a2;
        }
        while ( *a2 >= 0x30u && v19 <= 0x39u );
      }
LABEL_20:
      *(_WORD *)v16 = v18;
      v16 = (__int128 *)((char *)v16 + 2);
      --v17;
    }
    while ( v17 );
    Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)&v24);
    if ( Bitmap )
    {
      SetGlobalDesktopPattern(Bitmap);
      return (unsigned int)RecolorDeskPattern(v21);
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v5);
    SolidBrush = GreCreateSolidBrush(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21056) + 4572LL));
    if ( SolidBrush )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
      if ( *(_QWORD *)(v9 + 4704) )
      {
        v12 = W32GetUserSessionState(v9);
        GreMarkDeletableBrush(*(_QWORD *)(*(_QWORD *)(v12 + 21056) + 4704LL));
        v14 = W32GetUserSessionState(v13);
        GreDeleteObject(*(_QWORD *)(*(_QWORD *)(v14 + 21056) + 4704LL));
      }
      GreMarkUndeletableBrush(SolidBrush);
      GreSetBrushOwner(SolidBrush, 0LL);
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 4704LL) = SolidBrush;
    }
  }
  return v4;
}
