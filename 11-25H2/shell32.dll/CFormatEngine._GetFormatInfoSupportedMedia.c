/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v4; // esi
  unsigned __int8 (__fastcall *v5)(char *, char *, __int64, char *); // rax
  CMountPoint *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((unsigned int *)this + 3);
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
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
