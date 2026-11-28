/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation @ 0x140126F84
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x140126E40 (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 * Callees:
 *     WPP_SF_sSq @ 0x140160C34 (WPP_SF_sSq.c)
 *     WPP_SF_s_IPV4_q @ 0x140160CDC (WPP_SF_s_IPV4_q.c)
 *     WPP_SF_s_IPV6_q @ 0x140160D64 (WPP_SF_s_IPV6_q.c)
 *     WPP_SF_sq @ 0x140160DEC (WPP_SF_sq.c)
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(__int64 a1, __int16 a2, _QWORD *a3, int a4, int a5)
{
  _QWORD *v7; // r8
  _QWORD *v10; // r10
  unsigned int v11; // edi
  unsigned int v12; // ebx
  PDEVICE_OBJECT v13; // rcx
  int v14; // edx

  v7 = (_QWORD *)a3[9];
  if ( !v7 || (v10 = (_QWORD *)*v7) == 0LL && (a3[7] || a3[8]) )
    v10 = a3;
  v11 = a4 != 0 ? 5 : 2;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27,
        (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
        (unsigned int)"WfpAleLogRemoteAddressAndProxyValidation",
        (char)a3);
    }
    goto LABEL_27;
  }
  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_sSq(*((_QWORD *)WPP_GLOBAL_Control + 3), 26, (_DWORD)v7, a4, (__int64)(v10 + 13), (char)a3);
      return NetioNrtWppLogRecord(a3, v11);
    }
    goto LABEL_27;
  }
  if ( *v7 || !a3[7] && !a3[8] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_sSq(*((_QWORD *)WPP_GLOBAL_Control + 3), 25, (_DWORD)v7, a4, (__int64)(v10 + 13), (char)a3);
      goto LABEL_28;
    }
LABEL_27:
    if ( !a4 )
      return NetioNrtWppLogRecord(a3, v11);
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v11
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
  {
    goto LABEL_27;
  }
  WPP_SF_sq(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    24,
    (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
    (unsigned int)"WfpAleLogRemoteAddressAndProxyValidation",
    (char)a3);
LABEL_28:
  v12 = a5 != 0 ? 5 : 2;
  if ( a2 == 2 )
  {
    if ( a5 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v12
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        goto LABEL_44;
      }
      v14 = 28;
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v12
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
      {
        goto LABEL_44;
      }
      v14 = 29;
    }
    WPP_SF_s_IPV4_q(*((_QWORD *)v13 + 3), v14, (_DWORD)v7, a4, a1, (char)a3);
LABEL_44:
    v11 = a5 != 0 ? 5 : 2;
    return NetioNrtWppLogRecord(a3, v11);
  }
  if ( a5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v12
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
    {
      WPP_SF_s_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 30, (_DWORD)v7, a4, a1, (char)a3);
    }
    goto LABEL_44;
  }
  v11 = 2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v12
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x10u) )
  {
    WPP_SF_s_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 31, (_DWORD)v7, a4, a1, (char)a3);
  }
  return NetioNrtWppLogRecord(a3, v11);
}
