/*
 * XREFs of NtOfsCollateSid @ 0x140290D30
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1723826489__private_IsEnabledDeviceUsageNoInline @ 0x14003F268 (Feature_1723826489__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 */

__int64 __fastcall NtOfsCollateSid(const void **a1, int *a2)
{
  unsigned int v2; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v6; // r8
  int v7; // eax

  v2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 >= (unsigned int)*a2 )
    v2 = *a2;
  IsEnabledDeviceUsageNoInline = Feature_1723826489__private_IsEnabledDeviceUsageNoInline();
  v6 = v2;
  if ( !IsEnabledDeviceUsageNoInline )
    v6 = *(unsigned int *)a1;
  v7 = memcmp(a1[1], *((const void **)a2 + 1), v6);
  if ( v7 <= 0 )
  {
    if ( v7 < 0 )
      return 0xFFFFFFFFLL;
    if ( !(unsigned int)Feature_1723826489__private_IsEnabledDeviceUsageNoInline() )
      return 0LL;
    if ( *(_DWORD *)a1 <= (unsigned int)*a2 )
      return (unsigned int)-(*(_DWORD *)a1 < (unsigned int)*a2);
  }
  return 1LL;
}
