/*
 * XREFs of EfspVolumeGetName @ 0x1400BBDD4
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x140281CC0 (EfspCheckVolumeForRecoveryLog.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall EfspVolumeGetName(void *a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-B8h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+30h] [rbp-A8h] BYREF

  ReturnLength[0] = 144;
  v3 = ObQueryNameString(a1, &ObjectNameInfo, 0x90u, ReturnLength);
  if ( v3 >= 0 )
  {
    if ( *(_WORD *)(a2 + 2) >= ObjectNameInfo.Name.Length )
    {
      memmove(*(void **)(a2 + 8), ObjectNameInfo.Name.Buffer, ObjectNameInfo.Name.Length);
      *(_WORD *)a2 = ObjectNameInfo.Name.Length;
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return (unsigned int)v3;
}
