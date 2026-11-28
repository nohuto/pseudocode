/*
 * XREFs of ?GetPropertyValue@CMVPToken@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18041A800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802033C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 */

__int64 __fastcall CMVPToken::GetPropertyValue(const unsigned __int16 **this, int a2, struct tagVARIANT *a3)
{
  unsigned int inited; // edi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // eax
  unsigned __int16 *v15[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x263,
      (int)"shell\\shell32\\mvpcontrol.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  inited = -2147467263;
  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  v6 = a2 - 30003;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      memset(v15, 0, 24);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (LPVOID *)v15,
              g_hinst,
              0xCA60u);
      inited = v14;
      if ( v14 >= 0 )
        inited = InitVariantFromString(v15[0], a3);
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26B,
          (int)"shell\\shell32\\mvpcontrol.cpp",
          (const char *)(unsigned int)v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v15);
      return inited;
    }
    v8 = v7 - 4;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 6;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 14;
            if ( v12 )
            {
              v13 = v12 - 12;
              if ( v13 )
              {
                if ( v13 == 2 )
                  return (unsigned int)InitVariantFromString(this[5], a3);
                return inited;
              }
            }
          }
        }
      }
    }
    a3->iVal = -1;
    a3->vt = 11;
  }
  else
  {
    a3->vt = 3;
    a3->lVal = 50020;
  }
  return 0;
}
