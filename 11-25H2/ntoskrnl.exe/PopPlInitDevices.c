/*
 * XREFs of PopPlInitDevices
 * Callers:
 *     PopPlInitPowerPlane
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitDevice
 */

__int64 __fastcall PopPlInitDevices(
        __int64 a1,
        unsigned int *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rsi
  unsigned __int64 v8; // rdi
  unsigned int *v11; // r14
  int inited; // ebx
  unsigned __int64 v14; // r15
  unsigned __int64 i; // rbp
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rax
  UNICODE_STRING *v20; // [rsp+70h] [rbp+18h] BYREF

  v20 = 0LL;
  Pool2 = 0LL;
  v8 = 0LL;
  v11 = a2;
  if ( a3 )
  {
    if ( (unsigned __int64)&a2[11 * a3] <= a5 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a3, 'lPoP');
      if ( Pool2 )
      {
        inited = 0;
        v14 = 0LL;
        if ( a3 )
        {
          while ( 1 )
          {
            inited = PopPlInitDevice(a1, v11, a4, a5, &v20);
            if ( inited < 0 )
            {
              break;
            }
            ++v14;
            Pool2[v8] = v20;
            v11 += 11;
            ++v8;
            if ( v14 >= a3 )
            {
              goto LABEL_18;
            }
          }
          for ( i = 0LL; i < v8; ++i )
          {
            v16 = Pool2[i];
            v17 = 0LL;
            if ( *(_QWORD *)(v16 + 72) )
            {
              do
              {
                ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v16 + 80) + 8 * v17), 'lPoP');
                v18 = *(_QWORD *)(v16 + 72);
                ++v17;
              }
              while ( v17 < v18 );
              if ( v18 )
              {
                ExFreePoolWithTag(*(PVOID *)(v16 + 80), 'lPoP');
              }
            }
            ExFreePoolWithTag((PVOID)v16, 'lPoP');
          }
          ExFreePoolWithTag(Pool2, 'lPoP');
          Pool2 = 0LL;
          v8 = 0LL;
        }
      }
      else
      {
        inited = -1073741670;
      }
    }
    else
    {
      inited = -1073741306;
    }
  }
  else
  {
    inited = -1073741811;
  }
LABEL_18:
  *a7 = Pool2;
  *a6 = v8;
  return (unsigned int)inited;
}
