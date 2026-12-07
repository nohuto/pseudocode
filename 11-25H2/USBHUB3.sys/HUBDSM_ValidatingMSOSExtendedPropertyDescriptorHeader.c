/*
 * XREFs of HUBDSM_ValidatingMSOSExtendedPropertyDescriptorHeader
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_ValidatingMSOSExtendedPropertyDescriptorHeader(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  USHORT v3; // r9

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4065;
  if ( *(_DWORD *)(v1 + 264) != 10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v3 = 69;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v1 + 1740) < 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v3 = 70;
    goto LABEL_16;
  }
  if ( *(_WORD *)(v1 + 1744) != 256 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v3 = 71;
    goto LABEL_16;
  }
  if ( *(_WORD *)(v1 + 1746) != 5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v3 = 72;
    goto LABEL_16;
  }
  if ( *(_WORD *)(v1 + 1748) )
  {
    return 4077;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 73;
LABEL_16:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
      2u,
      5u,
      v3,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
  }
LABEL_17:
  if ( (unk_140070E59 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      a1,
      &USBHUB3_ETW_EVENT_INVALID_MSOS_EXTENDED_PROPERTY_DESCRIPTOR_HEADER,
      (const GUID *)(v1 + 1524),
      *(_QWORD *)(v1 + 24));
  }
  return v2;
}
