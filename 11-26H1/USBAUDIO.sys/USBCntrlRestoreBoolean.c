/*
 * XREFs of USBCntrlRestoreBoolean
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GetD3LastState
 */

__int64 __fastcall USBCntrlRestoreBoolean(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v4; // rcx
  int v6; // ebx
  unsigned int i; // esi
  int v8; // eax
  unsigned __int8 v9; // cf
  int v10; // eax
  int v11; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 76) == 7 )
  {
    v4 = *(_DEVICE_OBJECT **)(a1 + 24);
    v11 = 0;
    if ( (int)GetD3LastState(v4, (__int64)&v11) >= 0 && v11 == 1 )
    {
      return 0LL;
    }
  }
  v6 = 0;
  for ( i = 0; i < *(_DWORD *)(a2 + 92); ++i )
  {
    v8 = *(_DWORD *)(a2 + 96);
    v9 = _bittest(&v8, i);
    v11 = 0;
    if ( v9 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int, int, int *))(a2 + 136))(
              a1,
              a2,
              1LL,
              *(_QWORD *)(a2 + 128) + ((16LL * i) | 0xC),
              i,
              1,
              &v11);
      if ( v10 < 0 && v6 >= 0 )
      {
        v6 = v10;
      }
    }
  }
  return (unsigned int)v6;
}
