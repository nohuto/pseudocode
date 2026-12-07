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
  unsigned int v3; // edi
  int v4; // ebp
  CMountPoint *v5; // rbx
  unsigned __int8 (__fastcall *v6)(char *, char *, __int64, char *); // rax
  CMountPoint *v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((unsigned int *)this + 3);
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
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
