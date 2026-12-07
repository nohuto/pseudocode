/*
 * XREFs of NtRIMDeviceIoControl
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     RIMDeviceIoControl
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtRIMDeviceIoControl(
        char *a1,
        char *a2,
        unsigned int a3,
        char *a4,
        ULONG Length,
        char *Source,
        unsigned int Size,
        _DWORD *a8,
        int a9)
{
  int v10; // ebx
  volatile void *v11; // rsi
  volatile void *Address; // rdi
  ULONG64 v13; // rcx
  _DWORD **v14; // r14
  _DWORD *v15; // rcx
  SIZE_T v17; // [rsp+30h] [rbp-78h]
  __int64 v18; // [rsp+60h] [rbp-48h] BYREF
  volatile void *v19; // [rsp+68h] [rbp-40h]
  volatile void *v20; // [rsp+70h] [rbp-38h]

  v10 = 0;
  v11 = 0LL;
  v19 = 0LL;
  Address = 0LL;
  v20 = 0LL;
  LODWORD(v18) = 0;
  if ( Length )
  {
    v11 = (volatile void *)Win32AllocPoolZInitImpl(256LL, Length, 1886221394LL);
    v19 = v11;
    if ( v11 )
    {
      if ( &a4[Length] < a4 || (unsigned __int64)&a4[Length] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      RtlCopyVolatileMemory(v11, a4, Length);
    }
    else
    {
      v10 = -1073741801;
    }
  }
  if ( v10 >= 0 )
  {
    if ( Size )
    {
      Address = (volatile void *)Win32AllocPoolZInitImpl(256LL, Size, 1886221394LL);
      v20 = Address;
      if ( Address )
      {
        if ( &Source[Size] < Source || (unsigned __int64)&Source[Size] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        RtlCopyVolatileMemory(Address, Source, Size);
      }
      else
      {
        v10 = -1073741801;
      }
    }
    if ( v10 >= 0 )
    {
      LODWORD(v17) = Size;
      v10 = RIMDeviceIoControl(a1, a2, a3, (void *)v11, Length, Address, v17, &v18, 0LL, 0, a9, 0);
      if ( v10 >= 0 )
      {
        if ( Address )
        {
          v13 = (ULONG64)&Source[Size];
          v14 = (_DWORD **)MmUserProbeAddress;
          if ( v13 > MmUserProbeAddress || v13 <= (unsigned __int64)Source )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v14 = (_DWORD **)MmUserProbeAddress;
          }
          memmove(Source, (const void *)Address, Size);
        }
        else
        {
          v14 = (_DWORD **)MmUserProbeAddress;
        }
        v15 = a8;
        if ( a8 )
        {
          if ( a8 >= *v14 )
          {
            v15 = *v14;
          }
          *v15 = v18;
        }
      }
    }
  }
  if ( v11 )
  {
    GreDeleteFastMutex((char *)v11);
  }
  if ( Address )
  {
    GreDeleteFastMutex((char *)Address);
  }
  return (unsigned int)v10;
}
