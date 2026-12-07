/*
 * XREFs of sub_140484A6C
 * Callers:
 *     sub_1404849A0
 * Callees:
 *     Feature_4168769850__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall sub_140484A6C(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 v7; // rdx
  int v8; // ecx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  if ( v2 < *(_DWORD *)a1 && (*(_DWORD *)(*(_QWORD *)(a1 + 4) + 4LL * v2) & 0xFFFFFFFu) < *(_DWORD *)(a1 + 16) )
  {
    if ( (unsigned int)Feature_4168769850__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(a1 + 20) > (*(_DWORD *)(*(_QWORD *)(a1 + 4) + 4LL * *(unsigned int *)(a1 + 24)) & 0xFFFFFFFu) )
    {
      return 0LL;
    }
    v7 = *(unsigned int *)(a1 + 24);
    v3 = 1;
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 4) + 4 * v7);
    *(_DWORD *)(a1 + 24) = v7 + 1;
    *a2 = v8;
  }
  return v3;
}
