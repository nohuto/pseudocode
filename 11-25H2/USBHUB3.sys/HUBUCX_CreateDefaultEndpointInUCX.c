/*
 * XREFs of HUBUCX_CreateDefaultEndpointInUCX
 * Callers:
 *     HUBDSM_CreatingUCXDefaultEndpointFor30
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBUCX_CreateDefaultEndpointInUCX(__int64 a1)
{
  int v2; // ebx
  char v4[4]; // [rsp+28h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 440LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 248LL),
         *(_QWORD *)(a1 + 24),
         *(unsigned int *)(a1 + 160),
         a1 + 88);
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = v2;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x25u,
        &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
        *(_DWORD *)v4);
    }
    *(_DWORD *)(a1 + 1572) = -1073737728;
    *(_DWORD *)(a1 + 1568) = -1073741670;
  }
  return ((v2 >> 31) & 0xFFFFFFF4) + 4077;
}
