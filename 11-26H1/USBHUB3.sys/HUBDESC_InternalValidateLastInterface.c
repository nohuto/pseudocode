/*
 * XREFs of HUBDESC_InternalValidateLastInterface
 * Callers:
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateLastEndpoint
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateLastInterface(__int64 a1, int *a2, void *a3)
{
  int *v4; // rdi
  int v6; // eax
  char v7; // si
  int v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0;
  v4 = a2;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 48) )
    {
      *a2 = 0;
    }
  }
  else
  {
    v4 = &v9;
  }
  v6 = *(_DWORD *)(a1 + 256);
  v7 = 1;
  if ( (v6 & 1) != 0 )
  {
    HUBDESC_InternalValidateLastEndpoint(a1, v4, a3);
    if ( *v4 != 1 && *(_BYTE *)(a1 + 185) != *(_BYTE *)(a1 + 184) )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a1) || *(_BYTE *)(a1 + 13) )
      {
        *v4 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDD(
          a3,
          2u,
          5u,
          0x1Eu,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          *(unsigned __int8 *)(a1 + 185),
          *(unsigned __int8 *)(a1 + 184),
          *(unsigned __int8 *)(a1 + 80),
          *(unsigned __int8 *)(a1 + 81));
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 107LL);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 256) = v6 | 1;
  }
  if ( *v4 )
  {
    v7 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a3, 2u, 5u, 0x1Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
  }
  return v7;
}
