/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x180262204
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180260888 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // ebx
  int v4; // esi
  unsigned __int8 (__fastcall *v5)(char *, char *, __int64, char *); // rax
  CMountPoint *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 3);
  v3 = 0;
  v4 = 0;
  v7 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(v2, &v7) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 392LL))(v7);
    CMountPoint::Release(v7);
  }
  v5 = (unsigned __int8 (__fastcall *)(char *, char *, __int64, char *))*((_QWORD *)this + 5);
  *((_DWORD *)this + 209) = v4;
  if ( !v5((char *)this + 670, (char *)this + 696, 23LL, (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
