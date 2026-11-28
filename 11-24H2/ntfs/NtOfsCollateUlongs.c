/*
 * XREFs of NtOfsCollateUlongs @ 0x140249DE0
 * Callers:
 *     TxfCompareViewIsoEntries @ 0x14010CF50 (TxfCompareViewIsoEntries.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 * Callees:
 *     Feature_1723826489__private_IsEnabledDeviceUsageNoInline @ 0x14003F268 (Feature_1723826489__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall NtOfsCollateUlongs(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned int *v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // ecx

  v2 = *a1;
  v3 = 0;
  if ( *a1 != *a2 )
  {
    v3 = -1;
    if ( v2 > *a2 )
    {
      v2 = *a2;
      v3 = 1;
    }
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 1);
  v5 = *((_QWORD *)a2 + 1);
  if ( !(unsigned int)Feature_1723826489__private_IsEnabledDeviceUsageNoInline() || (v2 & 3) == 0 )
  {
    v6 = v5 - (_QWORD)v4;
    while ( v2 )
    {
      v7 = *v4;
      v8 = *(unsigned int *)((char *)v4 + v6);
      if ( *v4 > v8 )
        return 1LL;
      ++v4;
      if ( v7 < v8 )
        return 0xFFFFFFFFLL;
      v2 -= 4;
    }
  }
  return v3;
}
