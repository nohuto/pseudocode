/*
 * XREFs of sub_1409074C4
 * Callers:
 *     sub_140909128
 * Callees:
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     sub_140907574
 *     sub_140908F90
 */

__int64 __fastcall sub_1409074C4(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  int v4; // edi
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 48);
  v7 = 0LL;
  v6 = -1;
  v4 = sub_140908F90(a1 + 8, v2, 8u, &v7, &v6);
  if ( v4 >= 0 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + (unsigned int)(v6 * *(_DWORD *)(a1 + 8))),
      (const void *)(*(_QWORD *)(a1 + 24) + (unsigned int)(*(_DWORD *)(a1 + 8) * (v6 + 1))),
      (unsigned int)(*(_DWORD *)(a1 + 8) * (*(_DWORD *)(a1 + 12) - v6 - 1)));
    if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      --*(_DWORD *)(a1 + 12);
    }
    sub_140907574(a1, v7);
  }
  return (unsigned int)v4;
}
