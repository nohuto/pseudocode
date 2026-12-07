/*
 * XREFs of GreCreateDIBitmapReal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 *     RecolorDeskPattern
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreCreateDIBitmapReal(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        _QWORD *a13)
{
  __int64 DIBitmapReal; // rbx
  _QWORD v18[3]; // [rsp+68h] [rbp-91h] BYREF
  __int16 v19; // [rsp+80h] [rbp-79h]
  __int64 v20; // [rsp+88h] [rbp-71h] BYREF
  int v21; // [rsp+90h] [rbp-69h]
  struct Gre::Base::SESSION_GLOBALS *v22; // [rsp+98h] [rbp-61h]
  __int64 v23; // [rsp+A0h] [rbp-59h]
  int v24; // [rsp+A8h] [rbp-51h]
  _OWORD v25[2]; // [rsp+B0h] [rbp-49h] BYREF
  _OWORD v26[2]; // [rsp+D0h] [rbp-29h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-9h]
  __int16 v28; // [rsp+F8h] [rbp-1h]

  v18[0] = a3;
  v18[1] = a7;
  v19 = 0;
  v18[2] = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v24 = 0;
  v22 = Gre::Base::Globals(0LL);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v25);
  memset(v26, 0, sizeof(v26));
  PushThreadGuardedObject(
    (__int64)v26,
    (__int64)&v20,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v27 = a1;
  v28 = 1;
  DIBitmapReal = GrepCreateDIBitmapReal((OPTAPIDCOBJ *)&v20, a2, v18, a4, a5, a6, a8, a9, a10, a11, a12, a13);
  if ( (_BYTE)v28 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v20);
  }
  v20 = 0LL;
  PopThreadGuardedObject((__int64)v26);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v20);
  PopThreadGuardedObject((__int64)v25);
  return DIBitmapReal;
}
