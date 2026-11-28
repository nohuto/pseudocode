/*
 * XREFs of ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1801ACE80
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18044B694 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x1801AD188 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___6 @ 0x180448E90 (MessageBoxHelper--ShellMessageBoxTextScaled___6.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x180449150 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18044A340 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 */

__int64 __fastcall CRegTreeOptions::ToggleItem(HWND *this, struct _TREEITEM *a2)
{
  int v4; // edi
  void **v5; // r15
  void *v6; // r14
  int v7; // ebx
  __int64 v8; // rcx
  int v10; // ebx
  HWND v11; // rcx
  LRESULT v12; // rax
  LRESULT v13; // rax
  HWND v14; // rcx
  LPARAM v15; // r14
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+58h] [rbp-A8h]
  void **v21; // [rsp+68h] [rbp-98h]
  LPARAM v22[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v23; // [rsp+80h] [rbp-80h]
  __int128 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-60h]
  int pvParam; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v27[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v28[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v29[512]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v21 = 0LL;
  lParam[0] = 55LL;
  v18 = 0LL;
  v20 = 0LL;
  memset_0(v27, 0, 0x208uLL);
  v4 = 0;
  lParam[1] = (LPARAM)a2;
  v19 = v27;
  LODWORD(v20) = 260;
  if ( a2 && (unsigned int)SendMessageW(this[4], 0x113Eu, 0LL, (LPARAM)lParam) )
  {
    pvParam = 0;
    SystemParametersInfoA(0x46u, 0, &pvParam, 0);
    v5 = v21;
    v6 = *v21;
    if ( _LoadUSRegUIString(*v21, L"WarningIfNotDefault", v29, 0x200u) >= 0 )
    {
      v16 = 0;
      v7 = (DWORD1(v20) & 0xFFFFFFFD) == 0;
      if ( !CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, v6, &v16, 1)
        && v16 == v7
        && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___6(v8, this[4], v29) != 6 )
      {
        return 1LL;
      }
    }
    v10 = DWORD1(v20);
    if ( DWORD1(v20) == 1 )
    {
      v10 = 0;
      *(_QWORD *)((char *)&v20 + 4) = 0LL;
    }
    else if ( DWORD1(v20) )
    {
      if ( (unsigned int)(DWORD1(v20) - 2) <= 1 )
      {
        v11 = this[4];
        v25 = 0LL;
        *(_OWORD *)v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v12 = SendMessageW(v11, 0x110Au, 3uLL, lParam[1]);
        v13 = SendMessageW(this[4], 0x110Au, 4uLL, v12);
        v10 = 2;
        while ( 1 )
        {
          v15 = v13;
          if ( !v13 )
            break;
          v14 = this[4];
          *((_QWORD *)&v23 + 1) = v28;
          LODWORD(v22[0]) = 51;
          v22[1] = v13;
          LODWORD(v24) = 260;
          if ( (unsigned int)SendMessageW(v14, 0x113Eu, 0LL, (LPARAM)v22) && DWORD1(v24) == 2 )
          {
            *(_QWORD *)((char *)&v24 + 4) = 0x300000003LL;
            if ( pvParam )
              AppendStatus(v28, 0x104u, 0);
            SendMessageW(this[4], 0x113Fu, 0LL, (LPARAM)v22);
          }
          v13 = SendMessageW(this[4], 0x110Au, 1uLL, v15);
        }
        *(_QWORD *)((char *)&v20 + 4) = 0x200000002LL;
      }
      if ( v10 > 4 )
        return 0LL;
    }
    else
    {
      v10 = 1;
      *(_QWORD *)((char *)&v20 + 4) = 0x100000001LL;
    }
    if ( pvParam )
    {
      LOBYTE(v4) = (v10 & 0xFFFFFFFD) == 0;
      AppendStatus(v27, 0x104u, v4);
    }
    SendMessageW(this[4], 0x113Fu, 0LL, (LPARAM)lParam);
    *((_DWORD *)v5 + 3) = 1;
  }
  return 0LL;
}
