/*
 * XREFs of ACPIGetConvertToString
 * Callers:
 *     ACPIGetWorkerForString
 * Callees:
 *     ACPIGetConvertToStringWide
 *     ACPIWideStringToAnsiHelper
 */

__int64 __fastcall ACPIGetConvertToString(__int64 a1, int a2, __int64 a3, int a4, char **a5, unsigned int *a6)
{
  __int64 *v6; // rdi
  int v7; // ebx
  unsigned int v8; // r10d
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]

  v11 = HIDWORD(a1);
  v6 = (__int64 *)a5;
  v10 = 0;
  v7 = ACPIGetConvertToStringWide(a1, a2, a3, a4, a5, &v10);
  if ( v7 >= 0 )
  {
    ACPIWideStringToAnsiHelper(*v6, v10);
    if ( a6 )
    {
      *a6 = v8 >> 1;
    }
  }
  return (unsigned int)v7;
}
