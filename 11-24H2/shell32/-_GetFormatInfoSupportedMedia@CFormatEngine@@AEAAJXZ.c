/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1802658E4
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180263F68 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002153C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // edi
  int v4; // ebp
  CMountPoint *v5; // rbx
  unsigned __int8 (__fastcall *v6)(char *, char *, __int64, char *); // rax
  CMountPoint *v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 3);
  v3 = 0;
  v4 = 0;
  v8 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(v2, &v8) >= 0 )
  {
    v5 = v8;
    v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v8 + 392LL))(v8);
    CMountPoint::Release(v5);
  }
  v6 = (unsigned __int8 (__fastcall *)(char *, char *, __int64, char *))*((_QWORD *)this + 5);
  *((_DWORD *)this + 209) = v4;
  if ( !v6((char *)this + 670, (char *)this + 696, 23LL, (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
