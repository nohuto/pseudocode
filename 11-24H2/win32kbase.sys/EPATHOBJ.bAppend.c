/*
 * XREFs of ?bAppend@EPATHOBJ@@QEAA_NPEBV1@PEBU_POINTFIX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bAppend@PATH_CORE@@QEAA_NAEBV1@PEBU_POINTFIX@@@Z
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall EPATHOBJ::bAppend(EPATHOBJ *this, const struct EPATHOBJ *a2, const struct _POINTFIX *a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // esi
  unsigned int v8; // ecx
  unsigned int v10; // edx

  if ( !(unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( PATH_CORE::bAppend(
           (PATH_CORE *)(*((_QWORD *)this + 1) + 24LL),
           (const struct PATH_CORE *)(*((_QWORD *)a2 + 1) + 24LL),
           a3) )
    {
      v10 = *(_DWORD *)this & 0xFFFFFFFD;
      *(_DWORD *)this = v10;
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        *(_DWORD *)this = v10 | 1;
      }
      *((_DWORD *)this + 1) += *((_DWORD *)a2 + 1);
      return 1;
    }
    return 0;
  }
  v6 = *((_DWORD *)this + 1);
  v7 = v6 + *((_DWORD *)a2 + 1);
  if ( v7 < v6
    || !PATH_CORE::bAppend(
          (PATH_CORE *)(*((_QWORD *)this + 1) + 24LL),
          (const struct PATH_CORE *)(*((_QWORD *)a2 + 1) + 24LL),
          a3) )
  {
    return 0;
  }
  v8 = *(_DWORD *)this & 0xFFFFFFFD;
  *(_DWORD *)this = v8;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    *(_DWORD *)this = v8 | 1;
  }
  *((_DWORD *)this + 1) = v7;
  return 1;
}
