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
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagMENU *v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int128 v21; // xmm1
  __int64 v22; // rcx
  int v23; // eax
  _DWORD v24[3]; // [rsp+50h] [rbp-61h] BYREF
  int v25; // [rsp+5Ch] [rbp-55h]
  int v26; // [rsp+60h] [rbp-51h]
  __int64 v27; // [rsp+68h] [rbp-49h]
  __int64 v28; // [rsp+70h] [rbp-41h]
  __int64 v29; // [rsp+78h] [rbp-39h]
  int v30; // [rsp+80h] [rbp-31h]
  char v31[4]; // [rsp+88h] [rbp-29h] BYREF
  __int128 v32; // [rsp+8Ch] [rbp-25h]
  __int128 v33; // [rsp+9Ch] [rbp-15h]

  memset_0(v24, 0, 0x70uLL);
  v10 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 104LL) != -1 )
  {
    return 0LL;
  }
  v24[1] = 0;
  v24[0] = 1;
  v11 = *(_DWORD *)(v10 + 8);
  v25 = 0;
  v24[2] = v11;
  v26 = *(_DWORD *)(GetDpiServerInfoForDpi(a4, v9) + 36);
  v13 = *(_QWORD *)a2;
  v27 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
  if ( (*(_DWORD *)v13 & 0x100) != 0 || *(_QWORD *)(v13 + 96) == -1LL && a3 )
  {
    xxxSendTransformableMessageTimeout(a3, 0x2Cu, 0, 0, 0LL, 1, 1);
    v19 = (__int64)a1[2];
    if ( !v19 )
    {
      v19 = **a1;
    }
    if ( !MNIspItemValid(v19, a2) )
    {
      return 0LL;
    }
  }
  v14 = (struct tagMENU *)a1[2];
  if ( !v14 )
  {
    v14 = (struct tagMENU *)**a1;
  }
  if ( !(unsigned int)MNIsUAHMenu(v14, v12) || !a3 )
  {
    goto LABEL_22;
  }
  v15 = a1[2];
  if ( v15 )
  {
    v16 = (__int64)a1[2];
    goto LABEL_10;
  }
  v16 = (__int64)a1[2];
  v15 = (__int64 *)**a1;
  if ( v15 )
  {
LABEL_10:
    v28 = *v15;
    goto LABEL_11;
  }
  v28 = 0LL;
LABEL_11:
  v29 = a5;
  v30 = *(_DWORD *)(v15[5] + 40);
  if ( !v16 )
  {
    v16 = **a1;
  }
  MNInitUAHMenuItem(v16, a2, (__int64)v31);
  xxxSendTransformableMessageTimeout(a3, 0x94u, 0, 0, 0LL, 1, 1);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( !MNIspItemValid(v17, a2) )
  {
    return 0LL;
  }
  v21 = v33;
  *(_OWORD *)(a2 + 52) = v32;
  *(_OWORD *)(a2 + 68) = v21;
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1) != 0 )
  {
    v22 = (__int64)a1[2];
    if ( !v22 )
    {
      v22 = **a1;
    }
    v23 = MNUpdateUAHMaxPopupWidths(v22, a2);
    v20 = v23 + v25;
    goto LABEL_23;
  }
LABEL_22:
  v20 = v25;
LABEL_23:
  result = 1LL;
  *(_DWORD *)(*(_QWORD *)a2 + 104LL) = v20;
  *(_DWORD *)(*(_QWORD *)a2 + 108LL) = v26;
  return result;
}
