/*
 * XREFs of HUBDESC_ValidateMsOs20CcgpDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20CcgpDevice(__int64 a1, int *a2, _WORD *a3)
{
  int v3; // eax
  char v6; // si
  __int64 v7; // rdx
  char v9[4]; // [rsp+28h] [rbp-10h]

  v3 = *a2;
  v6 = 1;
  if ( (*a2 & 0x200) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*((PVOID *)a2 + 12), 2u, 5u, 0x16Bu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
    v7 = 201LL;
  }
  else
  {
    if ( *a3 == 4 )
    {
      *((_QWORD *)a2 + 7) = a3;
      *a2 = v3 | 0x200;
      return v6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = (unsigned __int16)*a3;
      WPP_RECORDER_SF_d(
        *((PVOID *)a2 + 12),
        2u,
        5u,
        0x16Cu,
        &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
        *(_DWORD *)v9);
    }
    v7 = 202LL;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v7);
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*((PVOID *)a2 + 12), 2u, 5u, 0x16Du, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v6;
}
