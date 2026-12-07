/*
 * XREFs of Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 * Callers:
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 * Callees:
 *     _guard_dispatch_icall
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_DD
 *     XilRegister_ReadUlong
 *     XilRegister_ReadUshort
 */

char __fastcall Controller_ExecuteHSICDisconnectInU3WorkaroundDirect(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int16 Ulong; // ax
  char v6; // bl
  USHORT v7; // r9
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _QWORD, char *, __int64, int); // rax
  char v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v2 = *(_QWORD *)(a1 + 88);
  v11 = 0;
  LOBYTE(v4) = Register_IsVendorMmioOffsetAccessible(v2, 0x8420u, 2u);
  if ( (_BYTE)v4 )
  {
    LOBYTE(v4) = XilRegister_ReadUshort(v2, (unsigned __int16 *)(*(_QWORD *)(v2 + 24) + 33824LL));
    if ( (v4 & 3) != 0 )
    {
      LOBYTE(v4) = Register_IsVendorMmioOffsetAccessible(v2, 0x550u, 4u);
      if ( (_BYTE)v4 )
      {
        Ulong = XilRegister_ReadUlong(v2, (unsigned int *)(*(_QWORD *)(v2 + 24) + 1360LL));
        if ( (Ulong & 0x201) != 0x201 || (Ulong & 0x180) != 0 )
        {
          v6 = (Ulong & 0x1E0) != 256 ? 0 : 4;
        }
        else
        {
          v6 = 4;
        }
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int))(a1 + 696))(
               *(_QWORD *)(a1 + 680),
               0LL,
               &v11,
               162LL,
               1);
        if ( v4 == 1 )
        {
          v8 = *(_QWORD *)(a1 + 680);
          v9 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64, int))(a1 + 688);
          v11 = v11 & 0xFB | v6;
          v4 = v9(v8, 0LL, &v11, 162LL, 1);
          if ( v4 != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v7 = 303;
            goto LABEL_14;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v7 = 302;
LABEL_14:
          LOBYTE(v4) = WPP_RECORDER_SF_DD(
                         *(PVOID *)(a1 + 72),
                         2u,
                         4u,
                         v7,
                         (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                         1,
                         v4);
        }
      }
    }
  }
  return v4;
}
