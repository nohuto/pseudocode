/*
 * XREFs of NtGdiPlgBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiPlgBlt(
        __int64 a1,
        __int64 a2,
        HDC a3,
        int a4,
        int a5,
        int a6,
        int a7,
        HBITMAP a8,
        int a9,
        int a10,
        unsigned int a11)
{
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  _QWORD v18[14]; // [rsp+90h] [rbp-1B8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v19[16]; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v20[112]; // [rsp+180h] [rbp-C8h] BYREF
  struct tagPOINT v21; // [rsp+1F0h] [rbp-58h] BYREF

  GreProbeAndReadFromUntrustedVa((__int64)&v21, 24LL, a2, 24LL, 4LL);
  MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v18, a1, a3);
  if ( v18[0] && OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)v19, v14, v15) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v20, v19);
    v16 = GrepPlgBlt((struct XDCOBJ *)v18, &v21, (struct XDCOBJ *)v20, a4, a5, a6, a7, (HSURF)a8, a9, a10, a11);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v20);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
    return v16;
  }
  else
  {
    EngSetLastError(6u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
    return 0LL;
  }
}
