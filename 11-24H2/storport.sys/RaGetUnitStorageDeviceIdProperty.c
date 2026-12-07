/*
 * XREFs of RaGetUnitStorageDeviceIdProperty
 * Callers:
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 * Callees:
 *     Feature_1187221816__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall RaGetUnitStorageDeviceIdProperty(__int64 a1, int *a2, unsigned int *a3)
{
  size_t v3; // rax
  int v4; // r13d
  __int64 v5; // rsi
  unsigned int v6; // r12d
  unsigned int *v7; // r15
  __int64 result; // rax
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  __int64 v12; // rdi
  unsigned __int16 v13; // cx
  __int16 v14; // ax
  unsigned int v15; // ecx
  unsigned int v16; // [rsp+60h] [rbp+8h]
  int *v18; // [rsp+78h] [rbp+20h]

  v3 = *a3;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  v16 = v3;
  v7 = a3;
  if ( (unsigned int)v3 < 8 )
  {
    return 3221225485LL;
  }
  memset_0(a2, 0, v3);
  *a2 = 16;
  a2[1] = 12;
  v10 = *(unsigned __int8 *)(v5 + 3) | (*(unsigned __int8 *)(v5 + 2) << 8);
  v18 = a2 + 3;
  if ( (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = (*(unsigned __int8 *)(v5 + 3) | (*(unsigned __int8 *)(v5 + 2) << 8)) + 4;
    if ( v11 > 0xFFFF )
    {
      v11 = 0xFFFF;
    }
    v6 = v11 - 4;
    if ( v11 - 4 >= v10 )
    {
      v6 = v10;
    }
  }
  v12 = 0LL;
  if ( v10 )
  {
    do
    {
      if ( (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline() && (int)v12 + 4 > v6
        || (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)v12 + *(unsigned __int8 *)(v5 + v12 + 7) + 4 > v6 )
      {
        break;
      }
      ++v4;
      v13 = (*(unsigned __int8 *)(v5 + v12 + 7) + 20) & 0xFFFC;
      a2[1] += v13;
      if ( a2[1] <= v16 )
      {
        *v18 = *(_BYTE *)(v5 + v12 + 4) & 0xF;
        v18[1] = *(_BYTE *)(v5 + v12 + 5) & 0xF;
        v18[3] = (*(unsigned __int8 *)(v5 + v12 + 5) >> 4) & 3;
        v14 = *(unsigned __int8 *)(v5 + v12 + 7);
        *((_WORD *)v18 + 5) = v13;
        *((_WORD *)v18 + 4) = v14;
        memmove(v18 + 4, (const void *)((unsigned int)v12 + v5 + 8), *(unsigned __int8 *)(v5 + v12 + 7));
        v18 = (int *)((char *)v18 + *((unsigned __int16 *)v18 + 5));
      }
      v12 = (unsigned int)*(unsigned __int8 *)(v5 + v12 + 7) + (_DWORD)v12 + 4;
    }
    while ( (unsigned int)v12 < v10 );
    v7 = a3;
  }
  v15 = *v7;
  if ( *v7 >= 0xC )
  {
    a2[2] = v4;
  }
  if ( a2[1] < v15 )
  {
    v15 = a2[1];
  }
  result = 0LL;
  *v7 = v15;
  return result;
}
