/*
 * XREFs of sub_14070C150
 * Callers:
 *     sub_14090BDA0
 *     sub_1409B8FCC
 * Callees:
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     sub_140A81D7C
 */

__int64 __fastcall sub_14070C150(unsigned int *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ecx
  __int64 v8; // r9
  size_t v9; // rdx
  __int64 v10; // r8
  SIZE_T v11; // r8
  unsigned int *v12; // r15
  _QWORD *v13; // r14
  int v14; // ebx
  volatile signed __int32 *v15; // rsi

  v7 = a1[2];
  v8 = *a1;
  v9 = v8 * v7;
  if ( v9 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v10 = v7 + a1[6];
  if ( (unsigned int)v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v11 = v8 * v10;
  if ( v11 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v12 = a1 + 1;
  if ( a1[1] + 1 < v7 )
  {
    v13 = a1 + 4;
    v15 = (volatile signed __int32 *)(a1 + 1);
    v14 = 0;
  }
  else
  {
    v13 = a1 + 4;
    v14 = sub_140A81D7C(*((void **)a1 + 2), v9, v11, (_QWORD *)a1 + 2);
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
    v15 = (volatile signed __int32 *)(a1 + 1);
    a1[2] += a1[6];
    v7 = a1[2];
  }
  if ( a4 <= *v12 && v7 )
  {
    memmove((void *)(*v13 + (a4 + 1) * *a1), (const void *)(*v13 + a4 * *a1), *a1 * (*v12 - a4));
    if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
    {
      _InterlockedIncrement(v15);
    }
    else
    {
      ++*v15;
    }
    *(_QWORD *)(*a1 * a4 + *v13) = a2;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v14;
}
