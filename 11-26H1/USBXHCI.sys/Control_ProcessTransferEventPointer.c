/*
 * XREFs of Control_ProcessTransferEventPointer
 * Callers:
 *     Control_ProcessTransferEventWithED0
 * Callees:
 *     Control_FindTrbMatch
 *     WPP_RECORDER_SF_DD
 */

bool __fastcall Control_ProcessTransferEventPointer(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4, int *a5)
{
  int v5; // ebx
  __int64 v7; // rdx
  unsigned int v10; // esi
  unsigned int v11; // ebx
  unsigned int v12; // r9d
  __int64 v13; // rbp
  bool TrbMatch; // di
  int v15; // eax
  int *v16; // rcx
  int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  v7 = *a3;
  v18 = 0;
  v19 = 0;
  if ( v7 )
  {
    if ( v7 == *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL) + 16LL * *(unsigned int *)(a1 + 192) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x11u,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      v5 = *(_DWORD *)(a2 + 128);
      TrbMatch = 1;
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 144);
      v11 = *(_DWORD *)(a2 + 160);
      if ( v10 > v11 )
      {
        v12 = *(_DWORD *)(a1 + 196);
      }
      else
      {
        v12 = *(_DWORD *)(a2 + 160);
      }
      v13 = *(_QWORD *)(a2 + 136);
      TrbMatch = Control_FindTrbMatch((__int64)a3, v13, v10, v12, &v18, &v19);
      if ( !TrbMatch && v10 > v11 )
      {
        TrbMatch = Control_FindTrbMatch((__int64)a3, v13, 0, v11, &v18, &v19);
      }
      v5 = v18;
    }
  }
  else
  {
    TrbMatch = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x10u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
  }
  v15 = v19;
  v16 = a5;
  *a4 = v5;
  *v16 = v15;
  return TrbMatch;
}
