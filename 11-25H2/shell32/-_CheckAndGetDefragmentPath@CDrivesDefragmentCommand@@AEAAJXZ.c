/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ @ 0x18031216C
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180310E30 (-GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ @ 0x1803139C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  __int64 result; // rax
  WCHAR *v3; // rbx
  int v4[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v6[558]; // [rsp+42h] [rbp-476h] BYREF
  WCHAR Dst; // [rsp+270h] [rbp-248h] BYREF
  _BYTE v8[558]; // [rsp+272h] [rbp-246h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
    *((_WORD *)this + 40) = 0;
  Src = 0;
  memset_0(v6, 0, sizeof(v6));
  Dst = 0;
  memset_0(v8, 0, sizeof(v8));
  v4[0] = 560;
  if ( (int)SKGetValueW(2LL, L"MyComputer\\defragpath", 0LL, 0LL, &Src, v4) < 0
    || !ExpandEnvironmentStringsW(&Src, &Dst, 0x118u)
    || (result = StringCchPrintfW(
                   (unsigned __int16 *)this + 40,
                   260LL,
                   &Dst,
                   (unsigned int)(*((_DWORD *)this + 150) + 65)),
        (int)result < 0) )
  {
    v3 = (WCHAR *)((char *)this + 80);
    if ( GetSystemDirectoryW(v3, 0x104u) && PathCchCombine(v3, 0x104uLL, v3, L"dfrgui.exe") >= 0 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      *v3 = 0;
    }
  }
  return result;
}
