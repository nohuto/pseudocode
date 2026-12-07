/*
 * XREFs of ?ndisValidateRssV2IndirectionEntriesCommand@@YAHPEAU_NDIS_OID_REQUEST@@PEAK@Z
 * Callers:
 *     ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDd
 *     WPP_RECORDER_SF_qDDD
 *     WPP_RECORDER_SF_qDDDD
 */

__int64 __fastcall ndisValidateRssV2IndirectionEntriesCommand(struct _NDIS_OID_REQUEST *a1, unsigned int *a2)
{
  __int64 InformationBuffer; // r8
  UINT InformationBufferLength; // ebx
  __int64 v6; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  InformationBuffer = (__int64)a1->DATA.QUERY_INFORMATION.InformationBuffer;
  *a2 = 24;
  if ( InformationBuffer
    && (InformationBufferLength = a1->DATA.QUERY_INFORMATION.InformationBufferLength, InformationBufferLength >= 0x14) )
  {
    if ( *(_BYTE *)InformationBuffer != 0xC9
      || !*(_BYTE *)(InformationBuffer + 1)
      || *(_WORD *)(InformationBuffer + 2) < 0x14u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDDD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x13u,
          (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
          a1,
          *(unsigned __int8 *)InformationBuffer,
          *(unsigned __int8 *)(InformationBuffer + 1),
          *(unsigned __int16 *)(InformationBuffer + 2));
      }
      return 3221291029LL;
    }
    v6 = *(unsigned int *)(InformationBuffer + 16);
    if ( !(_DWORD)v6 )
    {
      return 0LL;
    }
    v8 = *(unsigned int *)(InformationBuffer + 8);
    if ( (unsigned int)v8 < 0x18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x14u,
          (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
          a1,
          *(_DWORD *)(InformationBuffer + 8));
      }
      return 3221291029LL;
    }
    v9 = *(unsigned int *)(InformationBuffer + 12);
    if ( (unsigned int)v9 >= 0x14 )
    {
      InformationBuffer = v8 * v6;
      if ( (unsigned __int64)(v8 * v6) <= 0xFFFFFFFF
        && (int)v9 + (int)InformationBuffer >= (unsigned int)v9
        && (int)v9 + (int)InformationBuffer <= InformationBufferLength )
      {
        *a2 = v8;
        return 0LL;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDDDD(WPP_GLOBAL_Control->AutoLogContext, v9, InformationBuffer, 0x15u, MessageGuid, (char)a1);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      InformationBuffer,
      0x12u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a1->DATA.QUERY_INFORMATION.InformationBufferLength,
      -1073676268);
  }
  return 3221291028LL;
}
