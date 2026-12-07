/*
 * XREFs of HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

int __fastcall HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        _BYTE *a5,
        _BYTE *a6,
        PVOID AutoLogContext)
{
  _UNKNOWN **v7; // rax
  int *v8; // rdi
  const GUID *v12; // r8
  PVOID v13; // r15
  int v14; // r14d
  unsigned int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  int v23; // [rsp+80h] [rbp+8h] BYREF

  v7 = &retaddr;
  v23 = 0;
  v8 = a4;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v8 = &v23;
  }
  v12 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  v13 = AutoLogContext;
  v14 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v15 = *(_DWORD *)(a2 + 72) - v14;
  if ( *a1 < 8u )
  {
    LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(
                    *(_QWORD *)(a2 + 40),
                    262LL,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    if ( v15 < 8 )
    {
      *v8 = 1;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (int)v7;
      }
      LODWORD(v7) = WPP_RECORDER_SF_DDD(
                      v13,
                      2u,
                      v16,
                      0xB2u,
                      &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                      v14,
                      *a1,
                      8);
      goto LABEL_44;
    }
    *v8 = 2;
    *a3 = 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = WPP_RECORDER_SF_DDDD(
                      v13,
                      2u,
                      5u,
                      0xB1u,
                      &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                      v14,
                      *a1,
                      8,
                      8);
    }
    v12 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  }
  if ( *a1 > 8u )
  {
    if ( *(_BYTE *)(a2 + 12) || (unsigned __int16)(*(_WORD *)a2 - 768) <= 0x10u )
    {
      *v8 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = 8;
      LODWORD(v20) = *a1;
      LODWORD(v19) = v14;
      WPP_RECORDER_SF_DDD(
        v13,
        2u,
        (__int64)&WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        0xB3u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        v19,
        v20,
        v21);
    }
    LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 264LL, v12);
  }
  if ( *a3 <= v15 )
  {
    if ( a1[3] )
    {
      if ( *((_DWORD *)a1 + 1) >= 4u )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v8 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v19) = *((_DWORD *)a1 + 1);
          WPP_RECORDER_SF_d(v13, 2u, 5u, 0xB6u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v19);
        }
        LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(
                        *(_QWORD *)(a2 + 40),
                        265LL,
                        v12);
      }
      if ( (a1[4] & 1) != 0 )
      {
        LODWORD(v7) = (_DWORD)a5;
        if ( a5 )
        {
          *a5 = 1;
        }
      }
      if ( (a1[4] & 2) != 0 )
      {
        LODWORD(v7) = (_DWORD)a6;
        if ( a6 )
        {
          *a6 = 1;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = (*((_DWORD *)a1 + 1) >> 1) & 1;
        LODWORD(v19) = *((_DWORD *)a1 + 1) & 1;
        LODWORD(v7) = WPP_RECORDER_SF_dD(v13, 4u, 5u, 0xB7u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v19, v20);
      }
      goto LABEL_44;
    }
    *v8 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = a1[3];
      WPP_RECORDER_SF_d(v13, 2u, 5u, 0xB5u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v19);
    }
    v17 = 265LL;
  }
  else
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
    {
      *v8 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v14;
      WPP_RECORDER_SF_d(v13, 2u, 5u, 0xB4u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v19);
    }
    v17 = 261LL;
  }
  LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v17);
LABEL_44:
  if ( *v8 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = WPP_RECORDER_SF_(v13, 2u, 5u, 0xB8u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return (int)v7;
}
