/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x14014167C
 * Callers:
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2AC (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D3E0 (WfpAleMatchStatefulEndpoint.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char *a7,
        char a8)
{
  __int64 v9; // rax
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h] BYREF
  char v13; // [rsp+90h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  if ( a1 )
  {
    if ( a3 != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v13 = 0;
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, a8, &v12, 0, 0, 0, &v13, (__int64)&v11);
      v9 = v11;
      if ( v11 )
      {
        if ( a2 == 2 )
        {
          if ( (*(_DWORD *)(v11 + 48) & 0x100000) != 0 && (*(_DWORD *)(v11 + 48) & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v11 + 48), 0x400000u);
          v9 = v11;
        }
        if ( (*(_DWORD *)(v9 + 48) & 0x100000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v11 + 52), 0x80u);
        WfpAleDereferenceEndpoint(v11, 4);
      }
    }
    else
    {
      if ( a2 == 2 && (*(_DWORD *)(a1 + 48) & 0x100000) != 0 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x400000u);
      if ( (*(_DWORD *)(a1 + 48) & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x80u);
    }
  }
  return 0LL;
}
