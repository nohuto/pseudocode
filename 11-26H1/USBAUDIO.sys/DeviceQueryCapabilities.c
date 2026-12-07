/*
 * XREFs of DeviceQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceQueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // edx
  __int64 i; // rax

  if ( *(_WORD *)a3 < 0x40u )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a3 + 4) |= 0x280u;
    v4 = 0;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_DWORD *)(a3 + 56) = 0;
    *(_DWORD *)(a3 + 60) = 20000;
    if ( *(_DWORD *)(v3 + 540) == 4 )
    {
      for ( i = 2LL; i != 7; ++i )
      {
        if ( *(_DWORD *)(a3 + 4 * i + 16) == 3 )
        {
          *(_DWORD *)(a3 + 4 * i + 16) = 4;
        }
      }
    }
  }
  return v4;
}
