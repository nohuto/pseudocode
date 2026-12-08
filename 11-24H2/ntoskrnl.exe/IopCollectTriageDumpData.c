/*
 * XREFs of IopCollectTriageDumpData
 * Callers:
 *     IoCapturePristineTriageDump
 *     IoWriteCrashDump
 * Callees:
 *     __security_check_cookie
 *     IoFillTriageDumpBuffer
 *     IopUpdateMinidumpContext
 *     MmSnapTriageDumpInformation
 */

__int64 __fastcall IopCollectTriageDumpData(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        char a8,
        int a9,
        unsigned __int64 *a10)
{
  __int64 result; // rax
  char v11; // [rsp+38h] [rbp-90h]
  int v12; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v13[2]; // [rsp+78h] [rbp-50h] BYREF
  PVOID *v14; // [rsp+80h] [rbp-48h]
  unsigned __int64 v15[4]; // [rsp+88h] [rbp-40h] BYREF

  v12 = 0;
  if ( (KiBugCheckActive & 3) == 0 || IoPreparedTriageDumpData )
  {
    return 3221225473LL;
  }
  IopUpdateMinidumpContext(a1, a2, a3, a4, a5, a6, a7, v11, 1);
  MmSnapTriageDumpInformation((__int64)a6, v15);
  v13[0] = IopNumTriageDumpDataBlocks;
  v13[1] = 256;
  v14 = IopTriageDumpDataBlocks;
  result = IoFillTriageDumpBuffer(
             0x3E000u,
             a10,
             1,
             a8 != 0 ? 3319 : 3583,
             0LL,
             (__int64)a6,
             a7,
             CmNtCSDVersion,
             65,
             1u,
             (__int64)v13,
             v13,
             &v12);
  if ( (int)result >= 0 )
  {
    IoPreparedTriageDumpData = a10;
  }
  return result;
}
