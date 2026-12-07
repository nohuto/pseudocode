/*
 * XREFs of _CmGetDeviceSiblings
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceChildren
 *     _CmGetDeviceParent
 *     _PnpMultiSzDeleteString
 *     _PnpMultiSzGetLen
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall CmGetDeviceSiblings(__int64 a1, WCHAR *a2, _WORD *a3, unsigned int *a4)
{
  void *v5; // r14
  unsigned int v8; // r12d
  unsigned int DeviceParent; // ebx
  _WORD *Pool2; // rdi
  NTSTATUS DeviceChildren; // eax
  unsigned int Len; // eax
  unsigned int v14[4]; // [rsp+20h] [rbp-1F8h] BYREF
  WCHAR v15[200]; // [rsp+30h] [rbp-1E8h] BYREF

  v5 = a3;
  if ( a3 )
  {
    if ( *a4 )
    {
      *a3 = 0;
    }
    else
    {
      v5 = 0LL;
    }
  }
  else
  {
    *a4 = 0;
  }
  v8 = *a4;
  *a4 = 0;
  v14[0] = 200;
  DeviceParent = CmGetDeviceParent(a1, a2, v15, v14);
  if ( (DeviceParent & 0x80000000) == 0 )
  {
    Pool2 = 0LL;
    v14[0] = 0;
    do
    {
      DeviceChildren = CmGetDeviceChildren(a1, v15, Pool2, v14);
      DeviceParent = DeviceChildren;
      if ( !DeviceChildren )
      {
        goto LABEL_6;
      }
      if ( DeviceChildren != STATUS_BUFFER_TOO_SMALL )
      {
        if ( DeviceChildren >= 0 )
        {
LABEL_6:
          if ( !Pool2 )
          {
            return (unsigned int)-1073741275;
          }
          if ( PnpMultiSzDeleteString(Pool2, a2) )
          {
            Len = PnpMultiSzGetLen(Pool2);
            if ( Len <= 1 )
            {
              DeviceParent = -1073741275;
            }
            else
            {
              *a4 = Len;
              if ( v8 >= Len )
              {
                memmove(v5, Pool2, 2LL * Len);
              }
              else
              {
                DeviceParent = -1073741789;
              }
            }
          }
          else
          {
            DeviceParent = -1073741595;
          }
        }
        else if ( !Pool2 )
        {
          return DeviceParent;
        }
        ExFreePoolWithTag(Pool2, 0);
        return DeviceParent;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v14[0], 'RPNP');
    }
    while ( Pool2 );
    return (unsigned int)-1073741801;
  }
  return DeviceParent;
}
