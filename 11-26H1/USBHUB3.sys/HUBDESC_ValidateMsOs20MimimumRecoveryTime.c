/*
 * XREFs of HUBDESC_ValidateMsOs20MimimumRecoveryTime
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20MimimumRecoveryTime(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  PVOID *v3; // rbx
  char v7; // si
  _QWORD *v8; // r14
  PVOID *v10; // r15
  _QWORD *v11; // r13
  unsigned __int8 v12; // al
  __int64 v13; // [rsp+28h] [rbp-30h]

  v3 = (PVOID *)(a2 + 96);
  v7 = 1;
  if ( *(char *)a2 >= 0 )
  {
    v8 = (_QWORD *)(a1 + 40);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*v3, 2u, 5u, 0x160u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    v8 = (_QWORD *)(a1 + 40);
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 175LL);
    v7 = 0;
  }
  if ( *a3 == 6 )
  {
    v10 = v3;
    if ( *((_BYTE *)a3 + 4) > 0xAu )
    {
      v11 = v8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *v3,
          2u,
          5u,
          0x162u,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          *((unsigned __int8 *)a3 + 4));
        v10 = (PVOID *)(a2 + 96);
        v11 = (_QWORD *)(a1 + 40);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*v8, 177LL);
      v8 = v11;
      v7 = 0;
    }
    v12 = *((_BYTE *)a3 + 5);
    v3 = v10;
    if ( !v12 || v12 > 0x14u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = *((unsigned __int8 *)a3 + 5);
        WPP_RECORDER_SF_d(*v10, 2u, 5u, 0x163u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v13);
        v3 = (PVOID *)(a2 + 96);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 32))(*v8, 178LL);
    }
    if ( v7 == 1 )
    {
      *(_DWORD *)a2 |= 0x80u;
      *(_QWORD *)(a2 + 40) = a3;
      return v7;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = (PVOID *)(a2 + 96);
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x161u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a3);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*v8, 176LL);
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*v3, 2u, 5u, 0x164u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v7;
}
