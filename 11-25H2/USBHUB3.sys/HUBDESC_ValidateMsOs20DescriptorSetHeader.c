/*
 * XREFs of HUBDESC_ValidateMsOs20DescriptorSetHeader
 * Callers:
 *     HUBDESC_ValidateMsOs20ConfigurationSubset
 *     HUBDESC_ValidateMsOs20DescriptorSet
 *     HUBDESC_ValidateMsOs20FunctionSubset
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20DescriptorSetHeader(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  char v4; // si
  char v7; // dl
  PVOID *v8; // rbx

  v4 = 0;
  v7 = 1;
  v8 = (PVOID *)(a2 + 96);
  if ( (*(_BYTE *)a2 & 2) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*v8, 2u, 5u, 0x141u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 154LL);
    v7 = 0;
  }
  if ( *a3 == 10 )
  {
    v4 = v7;
    if ( v7 == 1 )
    {
      *(_DWORD *)a2 |= 2u;
      return v4;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = (PVOID *)(a2 + 96);
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x142u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, *a3);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 155LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*v8, 2u, 5u, 0x143u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v4;
}
