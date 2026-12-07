/*
 * XREFs of ExpPrepareNewSvmDevice
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall ExpPrepareNewSvmDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  int v9; // eax
  int v10; // ebx
  char *Pool2; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  v16 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 8), 0LL, 0LL, &a5);
  v10 = v9;
  if ( v9 == -1073741789 )
  {
    if ( !a5 )
    {
      return (unsigned int)-1073741823;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (SIZE_T)(a5 + 24), 'eDxE');
    v12 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_QWORD *)Pool2 + 3) = a1;
    *((_DWORD *)Pool2 + 8) = 1;
    *((_DWORD *)Pool2 + 9) = 1;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)a3;
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(a3 + 48);
    *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(a3 + 64);
    v13 = *((_QWORD *)Pool2 + 6);
    *((_QWORD *)Pool2 + 21) = Pool2 + 192;
    v10 = guard_dispatch_icall_no_overrides(v13, a5, Pool2 + 192, 0LL);
    if ( v10 >= 0 )
    {
      if ( v12[9] )
      {
        v10 = guard_dispatch_icall_no_overrides(v12[6], &v16);
        if ( v10 >= 0 )
        {
          if ( (v16 & 1) != 0
            && (v16 & 2) != 0
            && (v16 & 4) != 0
            && 1 << ((unsigned __int8)v16 >> 3) >= (unsigned int)ExpSvmAgents )
          {
            _InterlockedAdd(&ExTbFlushActive, 1u);
            v10 = guard_dispatch_icall_no_overrides(a2, v12[21], a1, &v16, v12 + 22);
            if ( v10 >= 0 )
            {
              v10 = guard_dispatch_icall_no_overrides(v12[6], &v16, ExAtsSvmDevicePowerCallback, v12[22]);
              if ( v10 >= 0 )
              {
                guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 8));
                v14 = ExpAtsSvmDevices;
                if ( *((PVOID **)ExpAtsSvmDevices + 1) != &ExpAtsSvmDevices )
                {
                  __fastfail(3u);
                }
                *v12 = ExpAtsSvmDevices;
                v12[1] = &ExpAtsSvmDevices;
                v14[1] = v12;
                ExpAtsSvmDevices = v12;
                *v5 = v12;
                return (unsigned int)v10;
              }
            }
            else
            {
              _InterlockedDecrement(&ExTbFlushActive);
            }
          }
          else
          {
            v10 = -1073741585;
          }
        }
      }
      else
      {
        v10 = -1073741637;
      }
    }
    if ( v12[22] )
    {
      guard_dispatch_icall_no_overrides(a2);
      _InterlockedDecrement(&ExTbFlushActive);
    }
    ExFreePoolWithTag(v12, 0);
    return (unsigned int)v10;
  }
  if ( v9 >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v10;
}
