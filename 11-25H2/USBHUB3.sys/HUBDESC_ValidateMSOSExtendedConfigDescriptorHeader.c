/*
 * XREFs of HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader
 * Callers:
 *     HUBDSM_ValidatingMSOSExtendedConfigDescriptorHeader
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

char __fastcall HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader(__int64 a1, int a2, __int64 a3, void *a4)
{
  __int64 v6; // rax
  char v7; // bl
  int v8; // ecx
  void (__fastcall **v9)(_QWORD, __int64); // r15
  _QWORD *v10; // r12
  int v11; // ecx
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  void (__fastcall **v15)(_QWORD, __int64); // [rsp+40h] [rbp-38h]
  _QWORD *v16; // [rsp+48h] [rbp-30h]

  v6 = a1;
  v7 = 1;
  if ( a2 != 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x120u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, a2, 16);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 122LL);
LABEL_5:
    v7 = 0;
    goto LABEL_24;
  }
  v8 = *(unsigned __int16 *)(a1 + 4);
  if ( (_WORD)v8 == 256 )
  {
    v9 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v10 = (_QWORD *)(a3 + 40);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x121u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v8, 256);
    }
    v9 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v10 = (_QWORD *)(a3 + 40);
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 120LL);
    v6 = a1;
    v7 = 0;
  }
  v15 = v9;
  v16 = v10;
  if ( *(_WORD *)(v6 + 6) != 4 )
  {
    v15 = v9;
    v16 = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = 4;
      LODWORD(v13) = *(unsigned __int16 *)(v6 + 6);
      WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x122u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v13, v14);
      v15 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v16 = (_QWORD *)(a3 + 40);
    }
    (*v9)(*v10, 125LL);
    v6 = a1;
    v7 = 0;
  }
  v11 = *(unsigned __int8 *)(v6 + 8);
  if ( (_BYTE)v11 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x123u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
      v9 = v15;
      v10 = v16;
    }
    (*v9)(*v10, 121LL);
    goto LABEL_5;
  }
  if ( *(_DWORD *)v6 == 40 )
  {
    if ( v7 )
    {
      return v7;
    }
  }
  else
  {
    v7 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = 24 * v11 + 16;
      LODWORD(v13) = *(_DWORD *)v6;
      WPP_RECORDER_SF_dD(a4, 2u, 5u, 0x124u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v13, v14);
    }
    (*v15)(*v16, 127LL);
  }
LABEL_24:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(a4, 2u, 5u, 0x125u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v7;
}
