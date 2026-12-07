/*
 * XREFs of NtGdiGetObjectBitmapHandle
 * Callers:
 *     <none>
 * Callees:
 *     GreGetObjectBitmapHandle
 */

__int64 __fastcall NtGdiGetObjectBitmapHandle(__int64 a1, _DWORD *a2)
{
  __int64 ObjectBitmapHandle; // r8
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  if ( (((a1 & 0x7F0000) - 0x100000) & 0xFFBFFFFF) != 0 )
  {
    return a1;
  }
  ObjectBitmapHandle = GreGetObjectBitmapHandle(a1, &v5);
  if ( ObjectBitmapHandle )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_DWORD *)MmUserProbeAddress;
    }
    *a2 = v5;
  }
  return ObjectBitmapHandle;
}
