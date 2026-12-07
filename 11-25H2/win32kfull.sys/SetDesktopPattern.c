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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SolidBrush; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  wchar_t v20; // ax
  __int128 *v21; // r8
  __int64 v22; // r9
  __int16 v23; // cx
  unsigned __int16 v24; // dx
  HBITMAP Bitmap; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+28h] [rbp-280h]
  __int64 v30; // [rsp+30h] [rbp-278h]
  __int128 v31; // [rsp+40h] [rbp-268h] BYREF
  wchar_t Str2[24]; // [rsp+50h] [rbp-258h] BYREF
  _WORD v33[264]; // [rsp+80h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(v33, 0, 0x208uLL);
  if ( !a2 )
  {
    LODWORD(v30) = 0;
    LODWORD(v29) = 260;
    if ( !(unsigned int)FastGetProfileStringFromIDW(a1, 4LL, 2LL, (__int64)&pszFormat, (__int64)v33, v29, v30) )
    {
      return v4;
    }
    a2 = v33;
  }
  RtlLoadStringOrError(82LL, (__int64)Str2, 20LL, 0LL);
  if ( v33[0] && _wcsicmp(a2, Str2) )
  {
    v20 = *a2;
    v21 = &v31;
    v31 = 0LL;
    v22 = 8LL;
    do
    {
      v23 = 0;
      if ( v20 )
      {
        v24 = v20;
        while ( v24 < 0x30u || v24 > 0x39u )
        {
          v20 = *++a2;
          v24 = *a2;
          if ( !*a2 )
          {
            goto LABEL_20;
          }
        }
        do
        {
          ++a2;
          v23 = v24 + 2 * (5 * v23 - 24);
          v20 = *a2;
          v24 = *a2;
        }
        while ( *a2 >= 0x30u && v24 <= 0x39u );
      }
LABEL_20:
      *(_WORD *)v21 = v23;
      v21 = (__int128 *)((char *)v21 + 2);
      --v22;
    }
    while ( v22 );
    Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)&v31);
    if ( Bitmap )
    {
      SetGlobalDesktopPattern(Bitmap, v26);
      return (unsigned int)RecolorDeskPattern(v28, v27);
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    SolidBrush = GreCreateSolidBrush(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21056) + 4572LL));
    if ( SolidBrush )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
      if ( *(_QWORD *)(v12 + 4704) )
      {
        v16 = W32GetUserSessionState(v12, v11);
        GreMarkDeletableBrush(*(_QWORD *)(*(_QWORD *)(v16 + 21056) + 4704LL));
        v19 = W32GetUserSessionState(v18, v17);
        GreDeleteObject(*(_QWORD *)(*(_QWORD *)(v19 + 21056) + 4704LL));
      }
      GreMarkUndeletableBrush(SolidBrush);
      GreSetBrushOwner(SolidBrush, 0LL);
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056) + 4704LL) = SolidBrush;
    }
  }
  return v4;
}
