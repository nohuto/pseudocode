/*
 * XREFs of DrvDbGetObjectDatabaseNodeName
 * Callers:
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetDriverFileMappedProperty
 *     DrvDbGetDriverInfFileMappedProperty
 *     DrvDbGetDriverPackageMappedProperty
 * Callees:
 *     DrvDbOpenObjectRegKey
 *     memmove
 *     ZwClose
 */

__int64 __fastcall DrvDbGetObjectDatabaseNodeName(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v7; // ebx
  const UNICODE_STRING *v8; // rdx
  unsigned int v9; // ecx
  const UNICODE_STRING *v11; // [rsp+50h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-10h] BYREF

  Handle = 0LL;
  v11 = 0LL;
  *a6 = 0;
  v7 = DrvDbOpenObjectRegKey(a1, 0LL, a2, a3, 1u, 0, &Handle, 0LL, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    v9 = v11[1].Length + 2;
    *a6 = v9;
    if ( a4 && a5 >= v9 )
    {
      memmove(a4, v8[1].Buffer, v9);
    }
    else
    {
      v7 = -1073741789;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v7;
}
