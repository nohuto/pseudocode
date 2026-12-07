/*
 * XREFs of ExpGetLockInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExLockUserBuffer
 *     ExQuerySystemLockInformation
 *     ExUnlockUserBuffer
 */

__int64 __fastcall ExpGetLockInformation(int a1, unsigned __int64 a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int SystemLockInformation; // ebx
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v10; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  v10 = 0LL;
  P = 0LL;
  result = ExLockUserBuffer(a2, a3, KeGetCurrentThread()->PreviousMode, IoWriteAccess, &v10, (struct _MDL **)&P);
  if ( (int)result >= 0 )
  {
    SystemLockInformation = ExQuerySystemLockInformation(a1, v10, a3, a4);
    ExUnlockUserBuffer((struct _MDL *)P);
    return SystemLockInformation;
  }
  return result;
}
