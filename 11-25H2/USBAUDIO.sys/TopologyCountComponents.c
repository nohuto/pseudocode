/*
 * XREFs of TopologyCountComponents
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     Feature_4004139321__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TopologyCountComponents(_QWORD *a1, _DWORD *a2, _DWORD *a3, int *a4, _DWORD *a5)
{
  __int64 result; // rax
  _QWORD *v10; // rdi
  unsigned int v11; // ecx
  int v12; // ebp
  int v13; // ecx
  int v14; // ecx
  int i; // ecx
  int v16; // edx
  int v17; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v10 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    while ( 1 )
    {
      v11 = *((_DWORD *)v10 + 5);
      result = v11;
      if ( !v11 || (result = v11 - 1, v11 == 1) )
      {
        v16 = *a4;
        ++*a3;
        v17 = v16 + 1;
        *a4 = v17;
        if ( v11 == 1 )
        {
          *a4 = *((_DWORD *)v10 + 8) + v17;
        }
        if ( *((_DWORD *)v10 + 17) == 257 )
        {
          result = (unsigned int)(1 << v11);
          if ( ((unsigned int)result & *a5) == 0 )
          {
            result = *a5 | (unsigned int)result;
            ++*a2;
            *a5 = result;
          }
        }
        goto LABEL_27;
      }
      result = v11 - 2;
      if ( v11 == 2 )
      {
        for ( i = *((_DWORD *)v10 + 17); i; i &= result )
        {
          ++*a4;
          result = (unsigned int)(i - 1);
          ++*a3;
        }
        goto LABEL_27;
      }
      if ( v11 == 3 || v11 == 4 )
      {
        goto LABEL_18;
      }
      if ( v11 != 5 )
      {
        break;
      }
      v14 = *((_DWORD *)v10 + 8);
      *a3 += v14 + 1;
      result = (unsigned int)(2 * v14);
LABEL_17:
      *a4 += result;
LABEL_27:
      v10 = (_QWORD *)*v10;
      if ( v10 == a1 )
      {
        return result;
      }
    }
    result = v11 - 7;
    if ( v11 != 7 )
    {
      if ( v11 == 8 )
      {
        v12 = *((_DWORD *)v10 + 16);
        result = Feature_4004139321__private_IsEnabledDeviceUsageNoInline();
        v13 = *((_DWORD *)v10 + 8);
        if ( !(_DWORD)result || v13 )
        {
          result = (unsigned int)(v13 - 1);
          *a4 += result;
        }
        for ( ; v12; v12 &= result )
        {
          ++*a4;
          result = (unsigned int)(v12 - 1);
          ++*a3;
        }
      }
      goto LABEL_27;
    }
LABEL_18:
    ++*a3;
    result = *((unsigned int *)v10 + 8);
    goto LABEL_17;
  }
  return result;
}
