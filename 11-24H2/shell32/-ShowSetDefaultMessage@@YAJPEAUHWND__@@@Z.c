/*
 * XREFs of ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x18024DD64
 * Callers:
 *     SHOpenWithDialog @ 0x18024E810 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18024D694 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1805A5BD0 (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShowSetDefaultMessage(HWND a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // [rsp+20h] [rbp-29h] BYREF
  LPVOID v7[3]; // [rsp+28h] [rbp-21h] BYREF
  int v8; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[5]; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+78h] [rbp+2Fh]
  int v11; // [rsp+7Ch] [rbp+33h]
  int v12; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(v7, 0, sizeof(v7));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v7,
         g_hinst,
         0x2114u);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v8 = 33225;
    v9[0] = a1;
    v9[1] = g_hinst;
    v9[2] = &pszStart;
    v9[3] = v7[0];
    v9[4] = &v8;
    v10 = 1;
    v11 = 0;
    v12 = 0;
    v2 = CSimpleDialog::Show((CSimpleDialog *)v9, &v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 101LL;
  }
  else
  {
    v4 = 96LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\openwithdlg.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
  return v3;
}
