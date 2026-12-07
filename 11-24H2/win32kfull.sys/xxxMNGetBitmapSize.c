/*
 * XREFs of ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 * Callees:
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     __security_check_cookie
 *     GetDpiServerInfoForDpi
 *     memset_0
 *     MNInitUAHMenuItem
 *     MNIspItemValid
 *     MNUpdateUAHMaxPopupWidths
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMNGetBitmapSize(__int64 **a1, __int64 a2, struct tagWND *a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  struct tagMENU *v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // edx
  __int128 v19; // xmm1
  __int64 v20; // rcx
  int v21; // eax
  _DWORD v22[3]; // [rsp+50h] [rbp-61h] BYREF
  int v23; // [rsp+5Ch] [rbp-55h]
  int v24; // [rsp+60h] [rbp-51h]
  __int64 v25; // [rsp+68h] [rbp-49h]
  __int64 v26; // [rsp+70h] [rbp-41h]
  __int64 v27; // [rsp+78h] [rbp-39h]
  int v28; // [rsp+80h] [rbp-31h]
  char v29[4]; // [rsp+88h] [rbp-29h] BYREF
  __int128 v30; // [rsp+8Ch] [rbp-25h]
  __int128 v31; // [rsp+9Ch] [rbp-15h]

  memset_0(v22, 0, 0x70uLL);
  v9 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 104LL) != -1 )
  {
    return 0LL;
  }
  v22[1] = 0;
  v22[0] = 1;
  v10 = *(_DWORD *)(v9 + 8);
  v23 = 0;
  v22[2] = v10;
  v24 = *(_DWORD *)(GetDpiServerInfoForDpi(a4) + 36);
  v11 = *(_QWORD *)a2;
  v25 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
  if ( (*(_DWORD *)v11 & 0x100) != 0 || *(_QWORD *)(v11 + 96) == -1LL && a3 )
  {
    xxxSendTransformableMessageTimeout(a3, 0x2Cu, 0, 0, 0LL, 1, 1);
    v17 = (__int64)a1[2];
    if ( !v17 )
    {
      v17 = **a1;
    }
    if ( !MNIspItemValid(v17, a2) )
    {
      return 0LL;
    }
  }
  v12 = (struct tagMENU *)a1[2];
  if ( !v12 )
  {
    v12 = (struct tagMENU *)**a1;
  }
  if ( !(unsigned int)MNIsUAHMenu(v12) || !a3 )
  {
    goto LABEL_22;
  }
  v13 = a1[2];
  if ( v13 )
  {
    v14 = (__int64)a1[2];
    goto LABEL_10;
  }
  v14 = (__int64)a1[2];
  v13 = (__int64 *)**a1;
  if ( v13 )
  {
LABEL_10:
    v26 = *v13;
    goto LABEL_11;
  }
  v26 = 0LL;
LABEL_11:
  v27 = a5;
  v28 = *(_DWORD *)(v13[5] + 40);
  if ( !v14 )
  {
    v14 = **a1;
  }
  MNInitUAHMenuItem(v14, a2, (__int64)v29);
  xxxSendTransformableMessageTimeout(a3, 0x94u, 0, 0, 0LL, 1, 1);
  v15 = (__int64)a1[2];
  if ( !v15 )
  {
    v15 = **a1;
  }
  if ( !MNIspItemValid(v15, a2) )
  {
    return 0LL;
  }
  v19 = v31;
  *(_OWORD *)(a2 + 52) = v30;
  *(_OWORD *)(a2 + 68) = v19;
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1) != 0 )
  {
    v20 = (__int64)a1[2];
    if ( !v20 )
    {
      v20 = **a1;
    }
    v21 = MNUpdateUAHMaxPopupWidths(v20, a2);
    v18 = v21 + v23;
    goto LABEL_23;
  }
LABEL_22:
  v18 = v23;
LABEL_23:
  result = 1LL;
  *(_DWORD *)(*(_QWORD *)a2 + 104LL) = v18;
  *(_DWORD *)(*(_QWORD *)a2 + 108LL) = v24;
  return result;
}
