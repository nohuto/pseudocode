/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA0C
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18002F168 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F450 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B6D38 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18037A95C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18038B104 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18038C488 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18038FAFC (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180396414 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall ParseAppUserModelId(char *a1, LPVOID *a2, unsigned __int16 **a3)
{
  signed __int64 v5; // r8
  unsigned __int128 v6; // rax
  wchar_t *v7; // rcx
  signed int v8; // ebx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdi
  char *v12; // r9
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r9
  wchar_t v19; // ax
  wchar_t *v20; // rax
  wchar_t v21; // ax
  wchar_t *v22; // rax
  _WORD v23[72]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v24[72]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Str[136]; // [rsp+150h] [rbp+50h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v23[0] = 0;
  v5 = a1 - (char *)Str;
  v24[0] = 0;
  *((_QWORD *)&v6 + 1) = 130LL;
  v7 = Str;
  do
  {
    if ( *((_QWORD *)&v6 + 1) == -2147483516LL )
      break;
    LOWORD(v6) = *(wchar_t *)((char *)v7 + v5);
    if ( !(_WORD)v6 )
      break;
    *v7++ = v6;
    --*((_QWORD *)&v6 + 1);
  }
  while ( *((_QWORD *)&v6 + 1) );
  *(_QWORD *)&v6 = v7 - 1;
  if ( *((_QWORD *)&v6 + 1) )
    *(_QWORD *)&v6 = v7;
  *(_WORD *)v6 = 0;
  if ( *((_QWORD *)&v6 + 1)
    && (*(_QWORD *)&v6 = wcsrchr(Str, 0x21u), *((_QWORD *)&v6 + 1) = v6, Str[0] != 33)
    && (_QWORD)v6
    && *(_WORD *)(v6 + 2) )
  {
    *(_WORD *)v6 = 0;
    v17 = 65LL;
    v7 = v23;
    v18 = 65LL;
    do
    {
      if ( v18 == -2147483581 )
        break;
      v19 = *(wchar_t *)((char *)v7 + (char *)Str - (char *)v23);
      if ( !v19 )
        break;
      *v7++ = v19;
      --v18;
    }
    while ( v18 );
    v20 = v7 - 1;
    if ( v18 )
      v20 = v7;
    *v20 = 0;
    v8 = v18 == 0 ? 0x8007007A : 0;
    if ( v18 )
    {
      *((_QWORD *)&v6 + 1) -= v24;
      v7 = v24;
      do
      {
        if ( v17 == -2147483581 )
          break;
        v21 = *(wchar_t *)((char *)v7 + *((_QWORD *)&v6 + 1) + 2);
        if ( !v21 )
          break;
        *v7++ = v21;
        --v17;
      }
      while ( v17 );
      v22 = v7 - 1;
      if ( v17 )
        v22 = v7;
      v8 = v17 == 0 ? 0x8007007A : 0;
      *v22 = 0;
    }
  }
  else
  {
    v8 = -2147024809;
  }
  if ( a2 && v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v23[v10] );
    v11 = v10 + 1;
    *a2 = 0LL;
    if ( v10 + 1 < v10 || (*a2 = 0LL, v6 = v11 * (unsigned __int128)2uLL, !is_mul_ok(v11, 2uLL)) )
    {
      v8 = -2147024362;
      goto LABEL_15;
    }
    *(_QWORD *)&v6 = CoTaskMemAlloc(2 * v11);
    *a2 = (LPVOID)v6;
    v7 = (wchar_t *)v6;
    if ( !(_QWORD)v6 )
    {
      v8 = -2147024882;
      goto LABEL_15;
    }
    v8 = 0;
    if ( v11 <= 0x7FFFFFFF )
    {
      if ( v10 < 0x7FFFFFFF )
      {
        *((_QWORD *)&v6 + 1) = 0LL;
        v12 = (char *)v23 - v6;
        v13 = v6;
        while ( v11 != 1 )
        {
          LOWORD(v6) = *(_WORD *)&v12[(_QWORD)v7];
          if ( !(_WORD)v6 )
            break;
          *v7 = v6;
          --v11;
          ++v7;
          ++*((_QWORD *)&v6 + 1);
        }
        *(_QWORD *)&v6 = v7 - 1;
        if ( v11 )
          *(_QWORD *)&v6 = v7;
        *(_WORD *)v6 = 0;
        v14 = *((_QWORD *)&v6 + 1) - 1LL;
        if ( v11 )
          v14 = *((_QWORD *)&v6 + 1);
        v15 = v10 + 1 - v14;
        if ( v11 )
        {
          if ( v15 > 1 )
          {
            v16 = 2 * v15;
            if ( v16 > 2 )
              memset_0((void *)(v13 + 2 * (v14 + 1)), 0, v16 - 2);
          }
        }
        goto LABEL_15;
      }
      if ( v10 == -1LL )
        goto LABEL_15;
    }
    *(_WORD *)v6 = 0;
  }
LABEL_15:
  if ( a3 )
  {
    if ( v8 >= 0 )
    {
      v8 = _AllocString<CTCoAllocPolicy>(v7, *((_QWORD *)&v6 + 1), v24, a3);
      if ( v8 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v8;
}
