/*
 * XREFs of PpvUtilFailDriver
 * Callers:
 *     IoGetDeviceProperty
 *     PiProcessNewDeviceNode
 * Callees:
 *     VfErrorReport7
 *     VfErrorReport8
 */

__int64 __fastcall PpvUtilFailDriver(__int64 a1, const void *a2, const void *a3, const void *a4)
{
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax

  if ( PpvUtilVerifierEnabled )
  {
    if ( (_DWORD)a1 )
    {
      v4 = a1 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          return result;
        }
        v5 = 589;
      }
      else
      {
        v5 = 587;
      }
      return VfErrorReport8(v5, a2, a3);
    }
    else
    {
      return VfErrorReport7(a1, a2, a3, a4);
    }
  }
  return result;
}
