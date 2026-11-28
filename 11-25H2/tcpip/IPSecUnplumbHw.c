/*
 * XREFs of IPSecUnplumbHw @ 0x14026E800
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     IPSecUninitOffloadParams @ 0x140264A80 (IPSecUninitOffloadParams.c)
 *     IPSecDeallocateOffloadSaParams @ 0x140264B44 (IPSecDeallocateOffloadSaParams.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x14026DA38 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 */

__int64 __fastcall IPSecUnplumbHw(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  char v3; // r8
  __int64 v4; // rax
  __int64 v5; // r10
  volatile signed __int32 *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  PVOID v11; // [rsp+48h] [rbp+10h] BYREF
  PVOID v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1[4];
  v12 = a1;
  v10 = v1;
  v2 = *(_QWORD *)(v1 + 16);
  v3 = *(_BYTE *)(v1 + 32);
  v11 = (PVOID)a1[2];
  v4 = IPSecTaskOffloadDeleteSa((_DWORD)v11, v2, v3, *(_DWORD *)(v2 + 80), *(_DWORD *)(v1 + 28));
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v9 = WfpErrorToNtStatus(v4);
      LODWORD(v8) = *(_DWORD *)(v2 + 56);
      WPP_SF_qDD(
        *(_QWORD *)(v5 + 24),
        0x12u,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_QWORD *)(v1 + 8),
        v8,
        v9);
    }
    if ( *(_DWORD *)(v1 + 28) == 4 )
      _InterlockedIncrement(&dword_14022F740);
    else
      _InterlockedIncrement(&dword_14022F744);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v8) = *(_DWORD *)(v2 + 56);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
      *(_QWORD *)(v1 + 8),
      v8);
  }
  _InterlockedDecrement(&dword_14022F658);
  v6 = (volatile signed __int32 *)&unk_14022F730;
  if ( *(_DWORD *)(v1 + 28) != 4 )
    v6 = (volatile signed __int32 *)&unk_14022F734;
  _InterlockedDecrement(v6);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 84));
  IPSecUninitOffloadParams(v10);
  IPSecDeallocateOffloadSaParams((PVOID *)&v10);
  return IPSecDeallocateOffloadSaDelete(&v12, &v11);
}
